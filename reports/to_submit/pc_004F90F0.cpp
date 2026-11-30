// verify: python portal/verify.py reports/to_submit/pc_004F90F0.cpp --va 0x004F90F0 --bin pc --match 'sub_004F90F0'
// bin: pc
// va: 0x004F90F0
// unit: byte twin of xb 0x000F0520 (sub_000F0520): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000DCE30 (Proto 0x000DCE30), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004F90F0 (Proto 0x000F0520, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
};

class Class_004F90F0
{
public:
    void sub_004F90F0();
    char m_pad00[0x14];
    int m_Field14; // +0x14
};

void Class_004F90F0::sub_004F90F0()
{
    int t1;

    t1 = m_Field14;
    if (m_Field14) {
        ((Object*)t1)->vfunc_03();
        m_Field14 = 0;
    }
}
