// verify: python portal/verify.py reports/to_submit/pc_00542F90.cpp --va 0x00542F90 --bin pc --match 'sub_00542F90'
// bin: pc
// va: 0x00542F90
// unit: byte twin of xb 0x00134850 (sub_00134850): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00119380 (Proto 0x00119380), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00542F90 (Proto 0x00134850, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0074569C[];

class Class_00542F90
{
public:
    Class_00542F90* sub_00542F90(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

Class_00542F90* Class_00542F90::sub_00542F90(int a1)
{
    m_Field04 = 19;
    m_Field00 = (int)DAT_0074569C;
    m_Field08 = a1;
    return this;
}
