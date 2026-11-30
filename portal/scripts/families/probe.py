"""probe.py FILE.cpp [FLAGS ...] : compiles a scratch file with the project's Visual C++ 2003 and prints the
instructions of every function in it. For trying two or three spellings of one line before spending a portal build
(docs/COMPILER_NOTES.md). Keep scratch files outside the repository and put no game addresses in them.
Default flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4."""
import os, re, subprocess, sys
from pathlib import Path
ROOT = Path(__file__).resolve().parents[3]
tools = ROOT / "portal" / "tools"
src = Path(sys.argv[1]).resolve()
flags = sys.argv[2:] or "/O2 /Ot /Oy /G6 /Gd /GR /Zp4".split()
cl = [str(tools / "msvc71" / "bin" / "cl.exe")]
if os.name != "nt":
    cl = [str(tools / "wibo" / "wibo")] + cl
asm = src.with_suffix(".asm")
env = dict(os.environ, INCLUDE=str(tools / "msvc71" / "include"))
r = subprocess.run(cl + ["/nologo", "/c", "/FAs", "/Fa" + asm.name, "/Fo" + src.with_suffix(".obj").name] + flags + [src.name],
                   cwd=src.parent, env=env, capture_output=True, text=True)
if not asm.exists():
    sys.exit(r.stdout + r.stderr)
for line in asm.read_text(errors="replace").splitlines():
    if (re.match(r"\t[a-z]", line) and not re.match(r"\t(ASSUME|DD|DB|ORG|npad)", line)) or " ENDP" in line:
        print(line)
