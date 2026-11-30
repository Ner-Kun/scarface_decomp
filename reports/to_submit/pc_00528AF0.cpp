// verify: python portal/verify.py reports/to_submit/pc_00528AF0.cpp --va 0x00528AF0 --bin pc --match 'sub_00528AF0'
// bin: pc
// va: 0x00528AF0
// unit: byte twin of xb 0x0011D7D0 (sub_0011D7D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001027A0 (Proto 0x001027A0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00528AF0 (Proto 0x0011D7D0, 56 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00528A90();
};

extern "C" char DAT_00742480[];
extern "C" int DAT_00824978;
extern "C" int __cdecl sub_0043CE20(int, int);

void __cdecl sub_00528AF0(int a1)
{
    int t1;

    t1 = sub_0043CE20(36, a1);
    if (t1) {
        *(int*)t1 = (int)DAT_00742480;
        ((Object*)t1 + 4)->sub_00528A90();
        DAT_00824978 = t1;
        return;
    }
    DAT_00824978 = 0;
}
