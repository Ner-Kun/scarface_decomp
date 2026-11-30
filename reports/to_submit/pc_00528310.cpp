// verify: python portal/verify.py reports/to_submit/pc_00528310.cpp --va 0x00528310 --bin pc --match 'sub_00528310'
// bin: pc
// va: 0x00528310
// what: Script command TSM_NewTargetSet: starts a new target set in the target set manager, named by the script's text.
// how: twin
// unit: byte twin of xb 0x0011D030 (sub_0011D030): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00528310 (0x0011D030, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00528870(int);
};

extern "C" int DAT_00824978;
extern "C" int __cdecl sub_006DC230(int, int);

void __cdecl sub_00528310(int a1, int a2, int a3)
{
    int t1;

    t1 = DAT_00824978;
    ((Object*)t1)->sub_00528870(sub_006DC230(*(int*)(a3 + 4), 0));
}
