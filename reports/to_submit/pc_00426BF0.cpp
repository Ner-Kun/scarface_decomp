// verify: python portal/verify.py reports/to_submit/pc_00426BF0.cpp --va 0x00426BF0 --bin pc --match 'sub_00426BF0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00426BF0
// what: Returns the pointer at +0x00 offset by +0x24 if the flag at +0x0C is set, otherwise +0x0C.
// how: twin
// unit: same source as xb 0x000185A0 (sub_000185A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class Class_00426BF0
{
public:
    char* sub_00426BF0();
    char* m_Field00; // +0x00
    char m_pad04[0x8];
    bool m_Field0C; // +0x0C
};

char* Class_00426BF0::sub_00426BF0()
{
    if (m_Field0C) {
        return m_Field00 + 0x24;
    }
    return m_Field00 + 0x0C;
}
