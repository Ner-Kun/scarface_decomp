// verify: python portal/verify.py reports/to_submit/pc_00517C90.cpp --va 0x00517C90 --bin pc --match 'sub_00517C90'
// bin: pc
// va: 0x00517C90
// unit: byte twin of xb 0x0013CB10 (sub_0013CB10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00121760 (Proto 0x00121760), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00517C90 (Proto 0x0013CB10, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00517C90
{
public:
    int sub_00517C90(int a1);
    char m_pad00[0x34];
    int m_Field34; // +0x34
};

int Class_00517C90::sub_00517C90(int a1)
{
    m_Field34 = a1;
    return a1;
}
