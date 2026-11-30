"""dump.py ADDRESS [ADDRESS ...] : prints each unverified Xbox function's name, size and instructions on one line,
so a group of functions can be compared by eye."""
import sys, os; sys.path.insert(0, os.path.dirname(os.path.abspath(__file__))); from _common import *  # noqa: E402,F401,F403
for v in sys.argv[1:]:
    va = int(v, 16)
    if va not in q:
        print("%06X is not in the list of functions still to do" % va)
        continue
    print("%06X" % va, q[va]["symbol"], q[va]["size"], q[va]["match_substr"][:80])
    print("  " + "; ".join("%s %s" % (x.mnemonic, x.op_str.replace("dword ptr ", "").replace("byte ptr ", "b:").replace("word ptr ", "w:")) for x in dis(va, q[va]["size"])))
