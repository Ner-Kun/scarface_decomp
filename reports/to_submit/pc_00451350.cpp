// verify: python portal/verify.py reports/to_submit/pc_00451350.cpp --va 0x00451350 --bin pc --match 'sub_00451350'
// bin: pc
// va: 0x00451350
// unit: byte twin of xb 0x00038020 (sub_00038020): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000340F0 (Proto 0x000340F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00451350 (Proto 0x00038020, 109 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int, int, int);
    void sub_0044D3F0(int);
};

extern "C" int DAT_0080FC44[];
extern "C" void __cdecl sub_0044F8E0(int);
extern "C" bool __cdecl sub_004512C0(int, int, int, int, int, int, int);

int __cdecl sub_00451350(int a1, int a2, int a3, int a4, int a5, int a6)
{
    sub_0044F8E0(a4);
    ((Object*)a4)->sub_0044D3F0(0);
    ((Object*)a4)->vfunc_03(a2, DAT_0080FC44[a1], a3);
    if (!sub_004512C0(a1, a2, a3, a4, a5, a6, 0)) {
        ((Object*)a4)->sub_0044D3F0(1);
        return 0;
    }
    return 2;
}
