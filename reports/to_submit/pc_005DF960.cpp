// verify: python portal/verify.py reports/to_submit/pc_005DF960.cpp --va 0x005DF960 --bin pc --match 'sub_005DF960'
// bin: pc
// va: 0x005DF960
// unit: byte twin of xb 0x001C8760 (sub_001C8760): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005DF960 (0x001C8760, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005DE3D0(int);
};

extern "C" int DAT_0082A408;
extern "C" int __cdecl sub_00444540(int, int);

int __cdecl sub_005DF960(int a1, int a2, int a3)
{
    int t1;

    t1 = sub_00444540(*(int*)(a3 + 4), 0);
    if (t1) {
        return ((Object*)DAT_0082A408)->sub_005DE3D0(t1);
    }
    return 100;
}
