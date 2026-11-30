// verify: python portal/verify.py reports/to_submit/pc_005115F0.cpp --va 0x005115F0 --bin pc --match 'sub_005115F0'
// bin: pc
// va: 0x005115F0
// unit: byte twin of xb 0x00108BF0 (sub_00108BF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000F1DB0 (Proto 0x000F1DB0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005115F0 (Proto 0x00108BF0, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005115F0
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int);
    int sub_005115F0(int a1);
};

int Class_005115F0::sub_005115F0(int a1)
{
    vfunc_02(a1);
    return a1;
}
