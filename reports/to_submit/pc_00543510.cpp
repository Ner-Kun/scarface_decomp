// verify: python portal/verify.py reports/to_submit/pc_00543510.cpp --va 0x00543510 --bin pc --match 'sub_00543510'
// bin: pc
// va: 0x00543510
// unit: byte twin of xb 0x00134D50 (sub_00134D50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00119840 (Proto 0x00119840), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00543510 (Proto 0x00134D50, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00745894[];

class Class_00543510
{
public:
    Class_00543510* sub_00543510(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

Class_00543510* Class_00543510::sub_00543510(int a1)
{
    m_Field04 = 34;
    m_Field00 = (int)DAT_00745894;
    m_Field08 = a1;
    return this;
}
