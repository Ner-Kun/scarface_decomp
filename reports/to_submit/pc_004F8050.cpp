// verify: python portal/verify.py reports/to_submit/pc_004F8050.cpp --va 0x004F8050 --bin pc --match 'sub_004F8050'
// bin: pc
// va: 0x004F8050
// unit: same source as xb 0x000EF6A0 (sub_000EF6A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000DC2C0 (Proto 0x000DC2C0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004F8050 (Proto 0x000EF6A0, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

class Class_004F8050
{
public:
    void sub_004F8050();
    int m_Field00; // +0x00
};

void Class_004F8050::sub_004F8050()
{
    int t1;

    t1 = m_Field00;
    if (m_Field00) {
        ((Object*)t1)->vfunc_01();
    }
    m_Field00 = 0;
}
