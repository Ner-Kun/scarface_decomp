// verify: python portal/verify.py reports/to_submit/pc_004594B0.cpp --va 0x004594B0 --bin pc --match 'sub_004594B0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004594B0
// unit: same source as xb 0x00040610 (sub_00040610): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004594B0 (0x00040610, 81 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_006E8A20(int);
};

extern "C" char sub_00458FF0[];
extern "C" void __stdcall sub_00459120(int);

class Class_004594B0
{
public:
    void sub_004594B0();
    void sub_00459120(int);
    char m_pad00[0x30];
    int m_Field30; // +0x30
    char m_pad34[0x2D];
    bool m_Field61; // +0x61
    bool m_Field62; // +0x62
};

void Class_004594B0::sub_004594B0()
{
    int r_eax;

    r_eax = m_Field61;
    if ((unsigned char)r_eax) {
        ::sub_00459120(37);
        ((Object*)m_Field30 + 444)->sub_006E8A20((int)sub_00458FF0);
        m_Field61 = false;
    }
    r_eax = m_Field62;
    if ((unsigned char)r_eax) {
        sub_00459120(38);
        r_eax = ((Object*)m_Field30 + 456)->sub_006E8A20((int)sub_00458FF0);
        m_Field62 = false;
    }
    return;
}
