// verify: python portal/verify.py reports/to_submit/pc_00644B60.cpp --va 0x00644B60 --bin pc --match 'sub_00644B60'
// bin: pc
// va: 0x00644B60
// unit: byte twin of xb 0x00239FD0 (sub_00239FD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001F7A70 (Proto 0x001F7A70), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00644B60 (Proto 0x00239FD0, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field18
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(int);
};

extern "C" void __cdecl sub_00645330(void);

class Class_00644B60
{
public:
    void sub_00644B60();
    char m_pad00[0x14];
    int m_Field14; // +0x14
    Field18* m_Field18; // +0x18
};

void Class_00644B60::sub_00644B60()
{
    sub_00645330();
    if (m_Field14) {
        m_Field18->vfunc_06(0);
    }
}
