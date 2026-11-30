// verify: python portal/verify.py reports/to_submit/pc_005ADF80.cpp --va 0x005ADF80 --bin pc --match 'sub_005ADF80'
// bin: pc
// va: 0x005ADF80
// unit: byte twin of xb 0x001AA8A0 (sub_001AA8A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00180010 (Proto 0x00180010), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005ADF80 (Proto 0x001AA8A0, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_006755D0(int);
    void sub_00675640(int);
    void sub_006756B0(int);
};

void __cdecl sub_005ADF80(int a1, int a2, int a3, int a4)
{
    ((Object*)a1)->sub_00675640(a4);
    ((Object*)a1)->sub_006756B0(a2);
    ((Object*)a1)->sub_006755D0(a3);
}
