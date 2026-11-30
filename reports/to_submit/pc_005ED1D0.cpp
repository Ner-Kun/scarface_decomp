// verify: python portal/verify.py reports/to_submit/pc_005ED1D0.cpp --va 0x005ED1D0 --bin pc --match 'sub_005ED1D0'
// bin: pc
// va: 0x005ED1D0
// unit: same source as xb 0x001D3CF0 (sub_001D3CF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005ED1D0 (0x001D3CF0, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005ED1D0
{
public:
    void sub_005ED1D0(float a1);
    char m_pad00[0xF0];
    float m_FieldF0; // +0xF0
    char m_padF4[0x1F];
    bool m_Field113; // +0x113
};

void Class_005ED1D0::sub_005ED1D0(float a1)
{
    m_FieldF0 = a1;
    m_Field113 = true;
}
