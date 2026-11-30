// verify: python portal/verify.py reports/to_submit/pc_004B47D0.cpp --va 0x004B47D0 --bin pc --match 'sub_004B47D0'
// bin: pc
// va: 0x004B47D0
// unit: byte twin of xb 0x00090160 (sub_00090160): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00085050 (Proto 0x00085050), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004B47D0 (Proto 0x00090160, 72 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_0043CE00(int);

class Class_004B47D0
{
public:
    void sub_004B47D0(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

void Class_004B47D0::sub_004B47D0(int a1)
{
    int t1;

    if (a1) {
        t1 = sub_0043CE00(a1 * 4);
        m_Field00 = t1;
        if (!t1) goto L_35;
        m_Field08 = (a1 * 4) + t1;
        m_Field04 = t1;
        return;
    }
    m_Field00 = 0;
L_35:
    m_Field04 = 0;
    m_Field08 = 0;
}
