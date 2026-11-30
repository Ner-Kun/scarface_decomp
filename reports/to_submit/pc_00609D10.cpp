// verify: python portal/verify.py reports/to_submit/pc_00609D10.cpp --va 0x00609D10 --bin pc --match 'sub_00609D10'
// bin: pc
// va: 0x00609D10
// unit: byte twin of xb 0x001EF220 (sub_001EF220): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0017A8E0 (Proto 0x0017A8E0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00609D10 (Proto 0x001EF220, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00609D10
{
public:
    int sub_00609D10(int a1);
    char m_pad00[0x11C];
    int m_Field11C; // +0x11C
};

int Class_00609D10::sub_00609D10(int a1)
{
    m_Field11C = a1;
    return a1;
}
