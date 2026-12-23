#!/usr/bin/env python3
"""Refresh CF/INDEX.md from each solution's @METADATA block."""

import re
from pathlib import Path

CF = Path(__file__).resolve().parent
FIELDS = ("Date", "Problem", "Link", "Source", "Pattern", "Type")
SECTIONS = ("cp-31", "contest", "practice", "reattempt")
NAMES = {
    "cp-31": "CP-31",
    "contest": "Contest",
    "practice": "Practice",
    "reattempt": "Reattempt",
}
ORDER = {"cp-31": 0, "contest": 1, "practice": 2, "reattempt": 3}


def read_meta(path: Path) -> dict[str, str]:
    text = path.read_text(errors="replace")
    meta = {}
    for field in FIELDS:
        match = re.search(rf"(?m)^{field}:[ \t]*(.*)$", text)
        meta[field] = match.group(1).strip() if match else ""
    return meta


def natural_key(value: str):
    return tuple(int(part) if part.isdigit() else part.lower()
                 for part in re.split(r"(\d+)", value))


def path_key(path: Path):
    if path.parts and path.parts[0] == "cp-31":
        return (
            (ORDER["cp-31"], (0, "cp-31")),
            *(
                (10, (0, -int(part)) if part.isdigit() else (1, natural_key(part)))
                for part in path.parts[1:]
            ),
        )
    return tuple((ORDER.get(part, 10), natural_key(part)) for part in path.parts)


def sort_key(path: Path):
    match = re.match(r"([A-Za-z]*)(\d+)([A-Za-z]?)", path.name)
    if not match:
        return ("", 10**9, "", path.name)
    return (match.group(1), int(match.group(2)), match.group(3), path.name)


def section_title(relative: Path) -> str:
    return " / ".join(NAMES.get(part, part) for part in relative.parts)


def update_readme(counts: list[tuple[str, int]], total_solved: int, total_reattempt: int) -> None:
    readme = CF.parent / "README.md"
    if not readme.is_file():
        return
    start_tag = "<!-- CF_STATS:START -->"
    end_tag = "<!-- CF_STATS:END -->"
    text = readme.read_text(errors="replace")
    if start_tag not in text or end_tag not in text:
        return

    rows = [
        "| Section | Count |",
        "|---|---|",
        *(f"| {name} | {count} |" for name, count in counts),
        f"| **Total (solved)** | **{total_solved}** |",
        f"| **Reattempt** | **{total_reattempt}** |",
    ]
    block = f"{start_tag}\n" + "\n".join(rows) + f"\n{end_tag}"
    updated = re.sub(
        rf"{re.escape(start_tag)}.*?{re.escape(end_tag)}",
        block,
        text,
        flags=re.DOTALL,
    )
    readme.write_text(updated)
    print("[index] updated README.md")


def format_date(value: str) -> str:
    match = re.fullmatch(r"(\d{4})-(\d{2})-(\d{2})", value)
    if match:
        return f"{match.group(3)}-{match.group(2)}-{match.group(1)}"
    return value


def main() -> None:
    lines = [
        "# CF Problem Index",
        "",
    ]
    counts: list[tuple[str, int]] = []
    total_solved = 0
    total_reattempt = 0

    for section in SECTIONS:
        base = CF / section
        if not base.is_dir():
            continue

        groups: dict[Path, list[Path]] = {}
        for path in base.rglob("*.hpp"):
            groups.setdefault(path.parent.relative_to(CF), []).append(path)

        for relative in sorted(groups, key=path_key):
            files = sorted(groups[relative], key=sort_key)
            title = section_title(relative)
            counts.append((title, len(files)))
            if section == "reattempt":
                total_reattempt += len(files)
            else:
                total_solved += len(files)
            lines.append(f"## {title} ({len(files)})")
            lines.append("")
            lines.append("| Problem | Pattern | Date | Solution File |")
            lines.append("|---|---|---|---|")
            for path in files:
                meta = read_meta(path)
                problem = meta["Problem"] or path.stem
                if meta["Link"]:
                    problem = f"[{problem}]({meta['Link']})"
                row = [
                    problem,
                    meta["Pattern"] or "—",
                    format_date(meta["Date"]) if meta["Date"] else "—",
                    f"[{path.name}]({relative.as_posix()}/{path.name})",
                ]
                lines.append("| " + " | ".join(row) + " |")
            lines.append("")

    (CF / "INDEX.md").write_text("\n".join(lines))
    print("[index] updated CF/INDEX.md")
    update_readme(counts, total_solved, total_reattempt)


if __name__ == "__main__":
    main()
