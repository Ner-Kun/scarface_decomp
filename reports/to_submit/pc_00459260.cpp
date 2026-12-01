// verify: python portal/verify.py reports/to_submit/pc_00459260.cpp --va 0x00459260 --bin pc --match 'sub_00459260' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00459260
// unit: same source as xb 0x0003EFF0 (sub_0003EFF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00459260 (0x0003EFF0, 95 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_006E8A20(int);
};

extern "C" char sub_00459060[];

class Class_00459260
{
public:
    void sub_00459260();
    char m_pad00[0x30];
    int m_Field30; // +0x30
    char m_pad34[0x20];
    bool m_Field54; // +0x54
    char m_pad55[0x5];
    bool m_Field5A; // +0x5A
    char m_pad5B[0x8];
    bool m_Field63; // +0x63
};

void Class_00459260::sub_00459260()
{
    int r_eax;

    r_eax = m_Field5A;
    if ((unsigned char)r_eax) {
        ((Object*)m_Field30 + 360)->sub_006E8A20((int)sub_00459060);
        m_Field5A = false;
    }
    r_eax = m_Field63;
    if ((unsigned char)r_eax) {
        ((Object*)m_Field30 + 468)->sub_006E8A20((int)sub_00459060);
        m_Field63 = false;
    }
    r_eax = m_Field54;
    if ((unsigned char)r_eax) {
        r_eax = ((Object*)m_Field30 + 288)->sub_006E8A20((int)sub_00459060);
        m_Field54 = false;
    }
    return;
}
