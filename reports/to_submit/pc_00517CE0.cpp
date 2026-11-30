// verify: python portal/verify.py reports/to_submit/pc_00517CE0.cpp --va 0x00517CE0 --bin pc --match 'sub_00517CE0'
// bin: pc
// va: 0x00517CE0
// unit: byte twin of xb 0x0010EC70 (sub_0010EC70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00296450 (Proto 0x00296450), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00517CE0 (Proto 0x0010EC70, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00517CE0
{
public:
    int sub_00517CE0(int a1);
    char m_pad00[0x4C];
    int m_Field4C; // +0x4C
};

int Class_00517CE0::sub_00517CE0(int a1)
{
    m_Field4C = a1;
    return a1;
}
