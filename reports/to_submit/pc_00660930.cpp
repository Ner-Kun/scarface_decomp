// verify: python portal/verify.py reports/to_submit/pc_00660930.cpp --va 0x00660930 --bin pc --match 'sub_00660930'
// bin: pc
// va: 0x00660930
// unit: byte twin of xb 0x00242F20 (sub_00242F20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00200430 (Proto 0x00200430), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00660930 (Proto 0x00242F20, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00660930
{
public:
    int sub_00660930();
    char m_pad00[0x30];
    int m_Field30; // +0x30
    int m_Field34; // +0x34
    int m_Field38; // +0x38
};

int Class_00660930::sub_00660930()
{
    m_Field38 = 0;
    m_Field34 = 0;
    m_Field30 = 0;
    return 0;
}
