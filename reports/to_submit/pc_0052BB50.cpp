// verify: python portal/verify.py reports/to_submit/pc_0052BB50.cpp --va 0x0052BB50 --bin pc --match 'sub_0052BB50'
// bin: pc
// va: 0x0052BB50
// unit: byte twin of xb 0x0011FF20 (sub_0011FF20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00104C50 (Proto 0x00104C50), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0052BB50 (Proto 0x0011FF20, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00742614[];
extern "C" void __cdecl sub_00529500(void);

class Class_0052BB50
{
public:
    Class_0052BB50* sub_0052BB50(int a1, int a2, bool a3);
    int m_Field00; // +0x00
    char m_pad04[0x4];
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    unsigned char m_Field10; // +0x10
    char m_pad11[0x3];
    bool m_Field14; // +0x14
};

Class_0052BB50* Class_0052BB50::sub_0052BB50(int a1, int a2, bool a3)
{
    sub_00529500();
    m_Field08 = a1;
    m_Field0C = a2;
    m_Field00 = (int)DAT_00742614;
    m_Field14 = a3;
    m_Field10 = 4;
    return this;
}
