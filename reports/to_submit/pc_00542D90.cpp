// verify: python portal/verify.py reports/to_submit/pc_00542D90.cpp --va 0x00542D90 --bin pc --match 'sub_00542D90'
// bin: pc
// va: 0x00542D90
// unit: same source as xb 0x00135170 (sub_00135170): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00119F20 (Proto 0x00119F20), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00542D90 (Proto 0x00135170, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007455E8[];

class Class_00542D90
{
public:
    Class_00542D90* sub_00542D90(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    float m_Field0C; // +0x0C
    float m_Field10; // +0x10
    float m_Field14; // +0x14
};

Class_00542D90* Class_00542D90::sub_00542D90(int a1)
{
    m_Field04 = 12;
    m_Field00 = (int)DAT_007455E8;
    m_Field08 = a1;
    m_Field14 = 0.0f;
    m_Field10 = 0.0f;
    m_Field0C = 0.0f;
    return this;
}
