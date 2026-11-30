// verify: python portal/verify.py reports/to_submit/pc_006356E0.cpp --va 0x006356E0 --bin pc --match 'sub_006356E0'
// bin: pc
// va: 0x006356E0
// unit: byte twin of xb 0x00216340 (sub_00216340): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_006356E0 (0x00216340, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_006365B0(int);
    int sub_00636650();
};

extern "C" int __cdecl sub_006DC190(int, int);

void __cdecl sub_006356E0(int a1, int a2, int a3)
{
    int t1;

    t1 = ((Object*)a1)->sub_00636650();
    if (t1) {
        ((Object*)t1)->sub_006365B0(sub_006DC190(*(int*)(a3 + 8), 0));
    }
}
