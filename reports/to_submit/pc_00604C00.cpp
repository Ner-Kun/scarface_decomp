// verify: python portal/verify.py reports/to_submit/pc_00604C00.cpp --va 0x00604C00 --bin pc --match 'sub_00604C00'
// bin: pc
// va: 0x00604C00
// unit: same source as xb 0x001EA850 (sub_001EA850): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00604C00 (0x001EA850, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00604C00
{
public:
    void sub_00604C00();
    char m_pad00[0x1F4];
    unsigned char m_Field1F4; // +0x1F4
};

void Class_00604C00::sub_00604C00()
{
    m_Field1F4 |= 1;
}
