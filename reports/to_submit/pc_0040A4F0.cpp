// verify: python portal/verify.py reports/to_submit/pc_0040A4F0.cpp --va 0x0040A4F0 --bin pc --match 'sub_0040A4F0'
// bin: pc
// va: 0x0040A4F0
// what: Stores the 16-bit second argument at +0x02 if the first argument equals 2.
// how: twin
// unit: byte twin of xb 0x000D8050 (sub_000D8050): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class Class_0040A4F0
{
public:
    void sub_0040A4F0(int kind, unsigned short value);
    char m_pad00[0x2];
    unsigned short m_Field02; // +0x02
};

void Class_0040A4F0::sub_0040A4F0(int kind, unsigned short value)
{
    if (kind == 2) {
        m_Field02 = value;
    }
}
