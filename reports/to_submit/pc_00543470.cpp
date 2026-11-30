// verify: python portal/verify.py reports/to_submit/pc_00543470.cpp --va 0x00543470 --bin pc --match 'sub_00543470'
// bin: pc
// va: 0x00543470
// unit: same source as xb 0x00134CB0 (sub_00134CB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00119750 (Proto 0x00119750), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00543470 (Proto 0x00134CB0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0074584C[];

class Class_00543470
{
public:
    Class_00543470* sub_00543470(float a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    float m_Field08; // +0x08
};

Class_00543470* Class_00543470::sub_00543470(float a1)
{
    m_Field04 = 31;
    m_Field00 = (int)DAT_0074584C;
    m_Field08 = a1;
    return this;
}
