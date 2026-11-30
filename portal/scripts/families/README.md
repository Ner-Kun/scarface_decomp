# Family helpers

Small scripts for matching functions that come in families. They are optional: everything they do can be
done by hand in the portal. Read [docs/COMPILER_NOTES.md](../../../docs/COMPILER_NOTES.md) first.

They need what the portal needs: your own `binaries/default.xbe`, the compiler (`portal/doctor.py` says
whether it works), `reports/full_remaining_queue.json`, and `pip install capstone`.

| Script | What it does |
| :--- | :--- |
| `dump.py ADDRESS ...` | Prints each function's name, size and instructions on one line, to compare a group by eye. |
| `probe.py FILE.cpp` | Compiles a scratch file with the project's compiler and prints the instructions, to try spellings before a portal build. Keep scratch files outside the repository. |
| `build_specs.py SPECS.py` | Builds every entry of a spec file in the portal and keeps the ones that match (`agent.py check`, `keep`, `verify.py`). |
| `script_commands.py OUT.py ADDRESS ...` | Writes specs for script commands that convert one text argument and hand it on. |
| `script_bindings.py OUT.py [ADDRESS ...]` | Writes specs for the unverified `CScript::Method1/2/3` and `Function1/2/3` bindings. |
| `class_registrations.py OUT.py ADDRESS ...` | Writes specs for `ConcreteClassRep<T>::vfunc_02`. |
| `entity_types.py OUT.py ADDRESS ...` | Writes specs for `om::EntityType<T>::vfunc_01`. |
| `field_tables.py OUT.py ADDRESS ...` | Writes specs for functions that register a script class's fields (pushes and `sub_00073780` calls only); the field names it finds go in comments. |

A spec file is plain Python: `S = [(address, unit_text, what_text, match_text, cpp_source), ...]`. The
generators read each function's **own** instructions and refuse the ones that do not fit their shape; a
generated file is still yours to read before you keep it. A spec file is code that `build_specs.py` runs: run
only spec files you made yourself. Scratch files for `probe.py` use made-up names and hold no bytes or addresses
from the game. Set `SCARFACE_TOOL` to what should go in the
`// tool:` line (for example the name of the AI model you used).

Example:

    python portal/scripts/families/dump.py 222AD0 222BC0
    python portal/scripts/families/script_commands.py /tmp/specs.py 222AD0 222BC0
    python portal/scripts/families/build_specs.py /tmp/specs.py
