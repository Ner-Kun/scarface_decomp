// verify: python portal/verify.py reports/to_submit/pc_00517C80.cpp --va 0x00517C80 --bin pc --match 'sub_00517C80'
// bin: pc
// va: 0x00517C80
// unit: byte twin of xb 0x0013CB00 (sub_0013CB00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00121750 (Proto 0x00121750), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00517C80 (Proto 0x0013CB00, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00517C80
{
public:
    int sub_00517C80(int a1);
    char m_pad00[0x30];
    int m_Field30; // +0x30
};

int Class_00517C80::sub_00517C80(int a1)
{
    m_Field30 = a1;
    return a1;
}
