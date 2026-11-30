// verify: python portal/verify.py reports/to_submit/pc_004E5CC0.cpp --va 0x004E5CC0 --bin pc --match 'sub_004E5CC0'
// bin: pc
// va: 0x004E5CC0
// unit: same source as xb 0x000C22B0 (sub_000C22B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004E5CC0 (0x000C22B0, 66 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    void sub_004E6470();
};

struct Field5C
{
    void sub_004E64B0();
};

struct Field64
{
    void sub_004DDB90();
};

struct FieldA0
{
    void sub_004DD830();
};

struct FieldF8
{
    void sub_004E65D0();
};

class Class_004E5CC0
{
public:
    void sub_004E5CC0();
    char m_pad00[0x8];
    Field08 m_Field08; // +0x08
    char m_pad09[0x1B];
    bool m_Field24; // +0x24
    char m_pad25[0x8];
    bool m_Field2D; // +0x2D
    char m_pad2E[0x2];
    float m_Field30; // +0x30
    char m_pad34[0x28];
    Field5C m_Field5C; // +0x5C
    char m_pad5D[0x7];
    Field64 m_Field64; // +0x64
    char m_pad65[0x3B];
    FieldA0 m_FieldA0; // +0xA0
    char m_padA1[0x57];
    FieldF8 m_FieldF8; // +0xF8
};

void Class_004E5CC0::sub_004E5CC0()
{
    m_Field08.sub_004E6470();
    m_Field24 = false;
    m_Field2D = false;
    m_Field30 = 0.0f;
    m_Field5C.sub_004E64B0();
    m_Field64.sub_004DDB90();
    m_FieldA0.sub_004DD830();
    m_FieldF8.sub_004E65D0();
}
