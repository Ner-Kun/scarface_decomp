// verify: python portal/verify.py reports/to_submit/pc_005A23C0.cpp --va 0x005A23C0 --bin pc --match 'sub_005A23C0'
// bin: pc
// va: 0x005A23C0
// unit: byte twin of xb 0x0018EF00 (sub_0018EF00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0016B560 (Proto 0x0016B560), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005A23C0 (Proto 0x0018EF00, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0074DA74[];

class Class_005A23C0
{
public:
    int sub_005A23C0();
    int m_Field00; // +0x00
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

int Class_005A23C0::sub_005A23C0()
{
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field00 = (int)DAT_0074DA74;
    return 0;
}
