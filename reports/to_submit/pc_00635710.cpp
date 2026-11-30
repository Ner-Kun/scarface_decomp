// verify: python portal/verify.py reports/to_submit/pc_00635710.cpp --va 0x00635710 --bin pc --match 'sub_00635710'
// bin: pc
// va: 0x00635710
// unit: byte twin of xb 0x00216370 (sub_00216370): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00635710 (0x00216370, 57 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_006365C0(int);
    int sub_00636650();
};

extern "C" int __cdecl sub_006DC190(int, int);

int __cdecl sub_00635710(int a1, int a2, int a3)
{
    int t2;

    if (((Object*)a1)->sub_00636650()) {
        t2 = ((Object*)a1)->sub_00636650();
        return ((Object*)t2)->sub_006365C0(sub_006DC190(*(int*)(a3 + 8), 0));
    }
    return 0;
}
