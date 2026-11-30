// verify: python portal/verify.py reports/to_submit/pc_005E4310.cpp --va 0x005E4310 --bin pc --match 'sub_005E4310'
// bin: pc
// va: 0x005E4310
// unit: same source as xb 0x001CC390 (sub_001CC390): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005E4310 (0x001CC390, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005E4310
{
public:
    bool sub_005E4310(bool a1);
    char m_pad00[0x7C];
    bool m_Field7C; // +0x7C
    char m_pad7D[0x3];
    float m_Field80; // +0x80
};

bool Class_005E4310::sub_005E4310(bool a1)
{
    m_Field7C = a1;
    m_Field80 = 0.0f;
    return a1;
}
