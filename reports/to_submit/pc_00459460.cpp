// verify: python portal/verify.py reports/to_submit/pc_00459460.cpp --va 0x00459460 --bin pc --match 'sub_00459460' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00459460
// unit: same source as xb 0x000405B0 (sub_000405B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00459460 (0x000405B0, 81 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_006E8A20(int);
};

extern "C" char sub_00458FF0[];
extern "C" void __stdcall sub_00459120(int);

class Class_00459460
{
public:
    void sub_00459460();
    void sub_00459120(int);
    char m_pad00[0x30];
    int m_Field30; // +0x30
    char m_pad34[0x25];
    bool m_Field59; // +0x59
    char m_pad5A[0x14];
    bool m_Field6E; // +0x6E
};

void Class_00459460::sub_00459460()
{
    int r_eax;

    r_eax = m_Field59;
    if ((unsigned char)r_eax) {
        ::sub_00459120(29);
        ((Object*)m_Field30 + 348)->sub_006E8A20((int)sub_00458FF0);
        m_Field59 = false;
    }
    r_eax = m_Field6E;
    if ((unsigned char)r_eax) {
        sub_00459120(50);
        r_eax = ((Object*)m_Field30 + 600)->sub_006E8A20((int)sub_00458FF0);
        m_Field6E = false;
    }
    return;
}
