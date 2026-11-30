// verify: python portal/verify.py reports/to_submit/pc_00517CD0.cpp --va 0x00517CD0 --bin pc --match 'sub_00517CD0'
// bin: pc
// va: 0x00517CD0
// unit: byte twin of xb 0x001C8140 (sub_001C8140): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00191D50 (Proto 0x00191D50), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00517CD0 (Proto 0x001C8140, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00517CD0
{
public:
    int sub_00517CD0(int a1);
    char m_pad00[0x44];
    int m_Field44; // +0x44
};

int Class_00517CD0::sub_00517CD0(int a1)
{
    m_Field44 = a1;
    return a1;
}
