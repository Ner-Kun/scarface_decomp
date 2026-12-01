// verify: python portal/verify.py reports/to_submit/pc_0043E090.cpp --va 0x0043E090 --bin pc --match 'sub_0043E090' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043E090
// what: Returns true if the 32-bit field at +0x9C of the object pointed to by +0xAC is non-zero.
// how: twin
// unit: same source as xb 0x000CBC70 (sub_000CBC70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct FieldAC_0043E090
{
    char m_pad00[0x9C];
    int m_Field9C; // +0x9C
};

class Class_0043E090
{
public:
    bool sub_0043E090();
    char m_pad00[0xAC];
    FieldAC_0043E090* m_FieldAC; // +0xAC
};

bool Class_0043E090::sub_0043E090()
{
    return m_FieldAC->m_Field9C != 0;
}
