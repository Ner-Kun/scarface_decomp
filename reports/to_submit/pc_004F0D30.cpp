// verify: python portal/verify.py reports/to_submit/pc_004F0D30.cpp --va 0x004F0D30 --bin pc --match 'sub_004F0D30'
// bin: pc
// va: 0x004F0D30
// unit: byte twin of xb 0x0022C840 (sub_0022C840): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004F0D30 (0x0022C840, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00486770();
};

class Class_004F0D30
{
public:
    void sub_004F0D30();
    int m_Field00; // +0x00
    char m_pad04[0x2C];
    bool m_Field30; // +0x30
    char m_pad31[0x3];
    bool m_Field34; // +0x34
};

void Class_004F0D30::sub_004F0D30()
{
    int t1, t2;

    m_Field34 = false;
    m_Field30 = false;
    t1 = m_Field00;
    if (!*(int*)(m_Field00 + 60)) {
        t2 = ((Object*)t1)->sub_00486770();
        return;
    }
}
