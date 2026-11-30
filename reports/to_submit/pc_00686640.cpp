// verify: python portal/verify.py reports/to_submit/pc_00686640.cpp --va 0x00686640 --bin pc --match 'sub_00686640'
// bin: pc
// va: 0x00686640
// unit: byte twin of xb 0x0025D770 (sub_0025D770): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00257D30 (Proto 0x00257D30), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00686640 (Proto 0x0025D770, 95 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field38
{
    void sub_006608C0();
};

extern "C" char DAT_00769FD4[];
extern "C" void __cdecl sub_00685F70(void);

class Class_00686640
{
public:
    Class_00686640* sub_00686640();
    int m_Field00; // +0x00
    char m_pad04[0x34];
    Field38 m_Field38; // +0x38
    char m_pad39[0x3F];
    int m_Field78; // +0x78
    int m_Field7C; // +0x7C
    int m_Field80; // +0x80
    int m_Field84; // +0x84
    int m_Field88; // +0x88
    int m_Field8C; // +0x8C
    int m_Field90; // +0x90
    int m_Field94; // +0x94
    int m_Field98; // +0x98
    bool m_Field9C; // +0x9C
    bool m_Field9D; // +0x9D
    bool m_Field9E; // +0x9E
};

Class_00686640* Class_00686640::sub_00686640()
{
    sub_00685F70();
    m_Field00 = (int)DAT_00769FD4;
    m_Field78 = 0;
    m_Field7C = 0;
    m_Field80 = 0;
    m_Field84 = 0;
    m_Field88 = 0;
    m_Field8C = 0;
    m_Field90 = 0;
    m_Field94 = 0;
    m_Field98 = 0;
    m_Field9C = false;
    m_Field9D = true;
    m_Field9E = false;
    m_Field38.sub_006608C0();
    return this;
}
