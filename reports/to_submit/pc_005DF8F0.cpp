// verify: python portal/verify.py reports/to_submit/pc_005DF8F0.cpp --va 0x005DF8F0 --bin pc --match 'sub_005DF8F0'
// bin: pc
// va: 0x005DF8F0
// unit: byte twin of xb 0x001C86F0 (sub_001C86F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005DF8F0 (0x001C86F0, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005DE370(int);
};

extern "C" int DAT_0082A408;
extern "C" int __cdecl sub_00444540(int, int);

int __cdecl sub_005DF8F0(int a1, int a2, int a3)
{
    int t1;

    t1 = sub_00444540(*(int*)(a3 + 4), 0);
    if (t1) {
        return ((Object*)DAT_0082A408)->sub_005DE370(t1);
    }
    return 0;
}
