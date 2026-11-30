// verify: python portal/verify.py reports/to_submit/pc_00660C90.cpp --va 0x00660C90 --bin pc --match 'sub_00660C90'
// bin: pc
// va: 0x00660C90
// unit: byte twin of xb 0x00243170 (sub_00243170): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00200680 (Proto 0x00200680), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00660C90 (Proto 0x00243170, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00660C90
{
public:
    int sub_00660C90(int a1);
    char m_pad00[0x30];
    int m_Field30; // +0x30
    int m_Field34; // +0x34
    int m_Field38; // +0x38
};

int Class_00660C90::sub_00660C90(int a1)
{
    int t1;

    m_Field30 = *(int*)a1;
    m_Field34 = *(int*)(a1 + 4);
    t1 = *(int*)(a1 + 8);
    m_Field38 = *(int*)(a1 + 8);
    return t1;
}
