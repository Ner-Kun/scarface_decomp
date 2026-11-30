// verify: python portal/verify.py reports/to_submit/pc_00517CB0.cpp --va 0x00517CB0 --bin pc --match 'sub_00517CB0'
// bin: pc
// va: 0x00517CB0
// unit: same source as xb 0x0010EC30 (sub_0010EC30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00517CB0 (0x0010EC30, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00517CB0
{
public:
    void sub_00517CB0(float a1);
    char m_pad00[0x3C];
    float m_Field3C; // +0x3C
    float m_Field40; // +0x40
};

void Class_00517CB0::sub_00517CB0(float a1)
{
    m_Field3C = a1;
    m_Field40 = a1;
}
