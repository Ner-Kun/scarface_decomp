// verify: python portal/verify.py reports/to_submit/pc_00643EC0.cpp --va 0x00643EC0 --bin pc --match 'sub_00643EC0'
// bin: pc
// va: 0x00643EC0
// unit: byte twin of xb 0x0023A960 (sub_0023A960): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001F83C0 (Proto 0x001F83C0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00643EC0 (Proto 0x0023A960, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

class Class_00643EC0
{
public:
    bool sub_00643EC0();
    char m_pad00[0x4];
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

bool Class_00643EC0::sub_00643EC0()
{
    int r_esi;

    r_esi = m_Field04;
    r_esi -= 1;
    if (r_esi >= 0) {
        do {
            ((Object*)*(int*)(m_Field08 + (r_esi * 4)))->vfunc_01();
            r_esi -= 1;
        } while (r_esi >= 0);
    }
    m_Field04 = 0;
    return true;
}
