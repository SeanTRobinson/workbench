#!/usr/bin/env python3
"""Checks every project has its core files, links resolve, and nothing private slipped in."""
import pathlib, re, sys

ROOT = pathlib.Path(__file__).resolve().parent.parent
NEEDED = ["README.md", "docs/00-before-you-start.md", "docs/01-parts.md", "docs/troubleshooting.md",
          "docs/how-it-works.md", "hardware/bom.csv", "hardware/connections.csv"]
PRIVATE = {
    "email address": r"[\w.+-]+@[\w-]+\.[a-z]{2,}",
    "home folder path": r"(/Users/|/home/[a-z]|[A-Z]:\\Users\\)",
    "key or token": r"(ghp_|sk-[A-Za-z0-9]{20}|AKIA[0-9A-Z]{16})",
    "literal password": r'(PASS|PASSWORD|password)\w*\s*(\[\])?\s*=\s*"(?!CHANGE-ME)[^"]+"',
}
bad = []
for p in sorted((ROOT / "projects").iterdir()):
    bad += [f"{p.name}: missing {n}" for n in NEEDED if not (p / n).is_file()]
for f in ROOT.rglob("*"):
    if not f.is_file() or ".git" in f.parts or "LICENSES" in f.parts or f == pathlib.Path(__file__).resolve():
        continue
    if f.suffix not in {".md", ".ino", ".h", ".csv", ".py", ".yml", ".cpp", ""}:
        continue
    text = f.read_text(errors="ignore")
    rel = f.relative_to(ROOT)
    bad += [f"{rel}: possible {name}" for name, rx in PRIVATE.items() if re.search(rx, text)]
    if f.suffix == ".md" and "templates" not in f.parts:
        for link in re.findall(r"\]\(([^)#\s]+)", text):
            if not link.startswith(("http", "mailto")) and not (f.parent / link).exists():
                bad.append(f"{rel}: broken link {link}")
print("\n".join(bad) or "all checks passed")
sys.exit(1 if bad else 0)
