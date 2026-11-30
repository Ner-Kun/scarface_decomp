// verify: python portal/verify.py reports/to_submit/pc_00542AE0.cpp --va 0x00542AE0 --bin pc --match 'sub_00542AE0'
// bin: pc
// va: 0x00542AE0
// unit: byte twin of xb 0x00134490 (sub_00134490): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00118EB0 (Proto 0x00118EB0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00542AE0 (Proto 0x00134490, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007454C8[];

class Class_00542AE0
{
public:
    Class_00542AE0* sub_00542AE0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

Class_00542AE0* Class_00542AE0::sub_00542AE0()
{
    m_Field04 = 1;
    m_Field00 = (int)DAT_007454C8;
    return this;
}
