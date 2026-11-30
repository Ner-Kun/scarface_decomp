// verify: python portal/verify.py reports/to_submit/pc_00686A30.cpp --va 0x00686A30 --bin pc --match 'sub_00686A30'
// bin: pc
// va: 0x00686A30
// unit: byte twin of xb 0x0025DB70 (sub_0025DB70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00686A30 (0x0025DB70, 92 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073523C[];
extern "C" char DAT_0076A088[];
extern "C" void __cdecl sub_0043CE70(int);

class Class_00686A30
{
public:
    void sub_00686A30();
    int m_Field00; // +0x00
    char m_pad04[0xC];
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
    int m_Field24; // +0x24
    int m_Field28; // +0x28
    int m_Field2C; // +0x2C
};

void Class_00686A30::sub_00686A30()
{
    m_Field00 = (int)DAT_0076A088;
    sub_0043CE70(m_Field10);
    sub_0043CE70(m_Field14);
    sub_0043CE70(m_Field18);
    sub_0043CE70(m_Field1C);
    sub_0043CE70(m_Field20);
    sub_0043CE70(m_Field24);
    sub_0043CE70(m_Field28);
    sub_0043CE70(m_Field2C);
    m_Field00 = (int)DAT_0073523C;
}
