// verify: python portal/verify.py reports/to_submit/pc_00696F00.cpp --va 0x00696F00 --bin pc --match 'sub_00696F00'
// bin: pc
// va: 0x00696F00
// unit: byte twin of xb 0x0027A950 (sub_0027A950): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0022BF70 (Proto 0x0022BF70), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00696F00 (Proto 0x0027A950, 127 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0076AF94[];
extern "C" void __cdecl sub_006967C0(void);

class Class_00696F00
{
public:
    Class_00696F00* sub_00696F00();
    int m_Field00; // +0x00
    char m_pad04[0xC0];
    int m_FieldC4; // +0xC4
    int m_FieldC8; // +0xC8
    int m_FieldCC; // +0xCC
    int m_FieldD0; // +0xD0
    int m_FieldD4; // +0xD4
    int m_FieldD8; // +0xD8
    int m_FieldDC; // +0xDC
    int m_FieldE0; // +0xE0
    int m_FieldE4; // +0xE4
    int m_FieldE8; // +0xE8
    int m_FieldEC; // +0xEC
    int m_FieldF0; // +0xF0
    int m_FieldF4; // +0xF4
    int m_FieldF8; // +0xF8
    int m_FieldFC; // +0xFC
    int m_Field100; // +0x100
    int m_Field104; // +0x104
};

Class_00696F00* Class_00696F00::sub_00696F00()
{
    sub_006967C0();
    m_FieldC4 = 0;
    m_FieldC8 = 0;
    m_FieldCC = 0;
    m_FieldD0 = 0;
    m_FieldD4 = 0;
    m_FieldD8 = 0;
    m_FieldDC = 0;
    m_FieldE0 = 0;
    m_FieldE4 = 0;
    m_FieldE8 = 0;
    m_FieldEC = 0;
    m_Field100 = 0;
    m_Field104 = 0;
    m_FieldF0 = 0x3F800000;
    m_FieldF4 = 0x3F800000;
    m_FieldF8 = 0x3F800000;
    m_FieldFC = 0x3F800000;
    m_Field00 = (int)DAT_0076AF94;
    return this;
}
