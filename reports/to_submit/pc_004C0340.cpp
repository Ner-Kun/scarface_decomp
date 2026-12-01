// verify: python portal/verify.py reports/to_submit/pc_004C0340.cpp --va 0x004C0340 --bin pc --match 'sub_004C0340' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C0340
// what: Clamps a signed 16-bit argument to at least 0 and stores it at +0x0C.
// how: twin
// unit: same source as xb 0x00099920 (sub_00099920): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class Class_004C0340
{
public:
    void sub_004C0340(int value);
    char m_pad00[0xC];
    short m_Field0C; // +0x0C
};

void Class_004C0340::sub_004C0340(int value)
{
    m_Field0C = ((short)value > 0) ? (short)value : (short)0;
}
