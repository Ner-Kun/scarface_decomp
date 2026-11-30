// verify: python portal/verify.py reports/to_submit/pc_0066D200.cpp --va 0x0066D200 --bin pc --match 'sub_0066D200'
// bin: pc
// va: 0x0066D200
// unit: byte twin of xb 0x002863A0 (sub_002863A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002425F0 (Proto 0x002425F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0066D200 (Proto 0x002863A0, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00769114[];
extern "C" void __cdecl sub_00669F30(void);

class Class_0066D200
{
public:
    Class_0066D200* sub_0066D200();
    int m_Field00; // +0x00
    char m_pad04[0x30];
    int m_Field34; // +0x34
    int m_Field38; // +0x38
};

Class_0066D200* Class_0066D200::sub_0066D200()
{
    sub_00669F30();
    m_Field34 = 0;
    m_Field38 = 0;
    m_Field00 = (int)DAT_00769114;
    return this;
}
