// verify: python portal/verify.py reports/to_submit/pc_00483F20.cpp --va 0x00483F20 --bin pc --match 'sub_00483F20' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00483F20
// unit: same source as xb 0x000C61D0 (sub_000C61D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000B8690 (Proto 0x000B8690), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00483F20 (Proto 0x000C61D0, 93 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00483F20
{
public:
    int sub_00483F20(int a1);
    char m_pad00[0x34];
    int m_Field34; // +0x34
    int m_Field38; // +0x38
    int m_Field3C; // +0x3C
    int m_Field40; // +0x40
    int m_Field44; // +0x44
    int m_Field48; // +0x48
    int m_Field4C; // +0x4C
    int m_Field50; // +0x50
    int m_Field54; // +0x54
    int m_Field58; // +0x58
};

int Class_00483F20::sub_00483F20(int a1)
{
    if (m_Field34 == a1) {
        m_Field34 = 0;
    }
    if (m_Field38 == a1) {
        m_Field38 = 0;
    }
    if (m_Field3C == a1) {
        m_Field3C = 0;
    }
    if (m_Field40 == a1) {
        m_Field40 = 0;
    }
    if (m_Field44 == a1) {
        m_Field44 = 0;
    }
    if (m_Field48 == a1) {
        m_Field48 = 0;
    }
    if (m_Field4C == a1) {
        m_Field4C = 0;
    }
    if (m_Field50 == a1) {
        m_Field50 = 0;
    }
    if (m_Field54 == a1) {
        m_Field54 = 0;
    }
    if (m_Field58 == a1) {
        m_Field58 = 0;
    }
    return a1;
}
