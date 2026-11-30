// verify: python portal/verify.py reports/to_submit/pc_004C6B10.cpp --va 0x004C6B10 --bin pc --match 'sub_004C6B10'
// bin: pc
// va: 0x004C6B10
// unit: same source as xb 0x000A0C60 (sub_000A0C60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00094E70 (Proto 0x00094E70), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004C6B10 (Proto 0x000A0C60, 97 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    void sub_004DC860();
};

struct Field18
{
    void sub_004C8F10();
};

struct Field20
{
    void sub_004C8F20();
};

struct Field2C
{
    void sub_004C9050();
};

struct Field54
{
    void sub_004C8F80();
};

struct Field5C
{
    void sub_004DD830();
};

struct FieldB4
{
    void sub_004DD0B0();
};

struct FieldBC
{
    void sub_004DB710();
};

class Class_004C6B10
{
public:
    void sub_004C6B10();
    char m_pad00[0x8];
    Field08 m_Field08; // +0x08
    char m_pad09[0xF];
    Field18 m_Field18; // +0x18
    char m_pad19[0x7];
    Field20 m_Field20; // +0x20
    char m_pad21[0xB];
    Field2C m_Field2C; // +0x2C
    char m_pad2D[0x27];
    Field54 m_Field54; // +0x54
    char m_pad55[0x7];
    Field5C m_Field5C; // +0x5C
    char m_pad5D[0x57];
    FieldB4 m_FieldB4; // +0xB4
    char m_padB5[0x7];
    FieldBC m_FieldBC; // +0xBC
    char m_padBD[0x33];
    FieldBC m_FieldF0; // +0xF0
    char m_padF1[0x33];
    float m_Field124; // +0x124
};

void Class_004C6B10::sub_004C6B10()
{
    m_Field08.sub_004DC860();
    m_Field18.sub_004C8F10();
    m_Field20.sub_004C8F20();
    m_Field2C.sub_004C9050();
    m_Field54.sub_004C8F80();
    m_Field5C.sub_004DD830();
    m_FieldB4.sub_004DD0B0();
    m_FieldBC.sub_004DB710();
    m_FieldF0.sub_004DB710();
    m_Field124 = 0.0f;
}
