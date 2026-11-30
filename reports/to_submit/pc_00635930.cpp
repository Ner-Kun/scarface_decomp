// verify: python portal/verify.py reports/to_submit/pc_00635930.cpp --va 0x00635930 --bin pc --match 'sub_00635930'
// bin: pc
// va: 0x00635930
// unit: byte twin of xb 0x00216720 (sub_00216720): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00635930 (0x00216720, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00636650();
};

extern "C" bool __cdecl sub_004C05C0(int);

void __cdecl sub_00635930(int a1, int a2, int a3)
{
    bool t1;
    int t2;

    t1 = sub_004C05C0(*(int*)(a3 + 8));
    t2 = ((Object*)a1)->sub_00636650();
    if (t2) {
        *(unsigned char*)(t2 + 1596) = t1;
    }
}
