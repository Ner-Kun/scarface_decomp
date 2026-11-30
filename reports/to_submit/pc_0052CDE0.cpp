// verify: python portal/verify.py reports/to_submit/pc_0052CDE0.cpp --va 0x0052CDE0 --bin pc --match 'sub_0052CDE0'
// bin: pc
// va: 0x0052CDE0
// unit: byte twin of xb 0x00120F60 (sub_00120F60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001059C0 (Proto 0x001059C0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0052CDE0 (Proto 0x00120F60, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007427B8[];
extern "C" void __cdecl sub_00529500(void);

class Class_0052CDE0
{
public:
    Class_0052CDE0* sub_0052CDE0();
    int m_Field00; // +0x00
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

Class_0052CDE0* Class_0052CDE0::sub_0052CDE0()
{
    sub_00529500();
    m_Field08 = 0;
    m_Field00 = (int)DAT_007427B8;
    return this;
}
