// verify: python portal/verify.py reports/to_submit/pc_006C6420.cpp --va 0x006C6420 --bin pc --match 'sub_006C6420'
// bin: pc
// va: 0x006C6420
// unit: byte twin of xb 0x002E9570 (sub_002E9570): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002B75F0 (Proto 0x002B75F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006C6420 (Proto 0x002E9570, 54 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006C6420
{
public:
    int sub_006C6420(int a1);
    char m_pad00[0x34];
    int m_Field34; // +0x34
    int m_Field38; // +0x38
    int m_Field3C; // +0x3C
    int m_Field40; // +0x40
    int m_Field44; // +0x44
    int m_Field48; // +0x48
    int m_Field4C; // +0x4C
    int m_Field50; // +0x50
};

int Class_006C6420::sub_006C6420(int a1)
{
    *(int*)a1 = m_Field3C;
    *(int*)(a1 + 4) = m_Field40;
    *(int*)(a1 + 8) = m_Field44;
    *(int*)(a1 + 12) = m_Field48;
    *(int*)(a1 + 16) = m_Field4C;
    *(int*)(a1 + 20) = m_Field50;
    *(int*)(a1 + 24) = m_Field34;
    *(int*)(a1 + 28) = m_Field38;
    return a1;
}
