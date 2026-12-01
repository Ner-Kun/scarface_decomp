// verify: python portal/verify.py reports/to_submit/pc_005F7500.cpp --va 0x005F7500 --bin pc --match 'sub_005F7500' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005F7500
// unit: same source as xb 0x001DE1C0 (sub_001DE1C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005F7500 (0x001DE1C0, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field0C
{
    void sub_00447FC0();
};

class Class_005F7500
{
public:
    void sub_005F7500();
    char m_pad00[0xC];
    Field0C* m_Field0C; // +0x0C
    char m_pad10[0x4];
    unsigned char m_Field14; // +0x14
};

void Class_005F7500::sub_005F7500()
{
    m_Field0C->sub_00447FC0();
    m_Field14 += 1;
}
