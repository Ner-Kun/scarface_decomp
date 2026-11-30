// verify: python portal/verify.py reports/to_submit/pc_00677090.cpp --va 0x00677090 --bin pc --match 'sub_00677090'
// bin: pc
// va: 0x00677090
// unit: byte twin of xb 0x0024C640 (sub_0024C640): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0020A140 (Proto 0x0020A140), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00677090 (Proto 0x0024C640, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00769754[];
extern "C" char sub_00018000[];

class Class_00677090
{
public:
    Class_00677090* sub_00677090();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
};

Class_00677090* Class_00677090::sub_00677090()
{
    m_Field04 = 0;
    m_Field08 = (int)sub_00018000;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field00 = (int)DAT_00769754;
    m_Field14 = 129;
    return this;
}
