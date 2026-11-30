// verify: python portal/verify.py reports/to_submit/pc_00542BB0.cpp --va 0x00542BB0 --bin pc --match 'sub_00542BB0'
// bin: pc
// va: 0x00542BB0
// unit: byte twin of xb 0x00134560 (sub_00134560): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00118F80 (Proto 0x00118F80), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00542BB0 (Proto 0x00134560, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00745534[];

class Class_00542BB0
{
public:
    Class_00542BB0* sub_00542BB0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

Class_00542BB0* Class_00542BB0::sub_00542BB0()
{
    m_Field04 = 4;
    m_Field00 = (int)DAT_00745534;
    return this;
}
