// verify: python portal/verify.py reports/to_submit/pc_00459350.cpp --va 0x00459350 --bin pc --match 'sub_00459350' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00459350
// unit: same source as xb 0x00040480 (sub_00040480): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00459350 (0x00040480, 113 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_006E8A20(int);
};

extern "C" char sub_00459090[];

class Class_00459350
{
public:
    void sub_00459350();
    char m_pad00[0x30];
    int m_Field30; // +0x30
    char m_pad34[0xD];
    bool m_Field41; // +0x41
    unsigned char m_Field42; // +0x42
    char m_pad43[0xC];
    unsigned char m_Field4F; // +0x4F
    unsigned char m_Field50; // +0x50
};

void Class_00459350::sub_00459350()
{
    if (m_Field41) {
        ((Object*)m_Field30 + 60)->sub_006E8A20((int)sub_00459090);
        m_Field41 = false;
    }
    if (m_Field42) {
        ((Object*)m_Field30 + 72)->sub_006E8A20((int)sub_00459090);
        m_Field42 = 0;
    }
    if (m_Field4F) {
        ((Object*)m_Field30 + 228)->sub_006E8A20((int)sub_00459090);
        m_Field4F = 0;
    }
    if (m_Field50) {
        ((Object*)m_Field30 + 240)->sub_006E8A20((int)sub_00459090);
        m_Field50 = 0;
    }
}
