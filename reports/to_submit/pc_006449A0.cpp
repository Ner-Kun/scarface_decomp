// verify: python portal/verify.py reports/to_submit/pc_006449A0.cpp --va 0x006449A0 --bin pc --match 'sub_006449A0'
// bin: pc
// va: 0x006449A0
// unit: byte twin of xb 0x0023F510 (sub_0023F510): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001FCCE0 (Proto 0x001FCCE0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006449A0 (Proto 0x0023F510, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

class Class_006449A0
{
public:
    bool sub_006449A0(int a1);
    char m_pad00[0x4];
    int m_Field04; // +0x04
};

bool Class_006449A0::sub_006449A0(int a1)
{
    int t1;

    t1 = m_Field04;
    if (m_Field04) {
        ((Object*)t1)->vfunc_01();
        m_Field04 = 0;
    }
    return true;
}
