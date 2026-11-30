// verify: python portal/verify.py reports/to_submit/pc_004E5E30.cpp --va 0x004E5E30 --bin pc --match 'sub_004E5E30'
// bin: pc
// va: 0x004E5E30
// unit: byte twin of xb 0x000C2440 (sub_000C2440): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004E5E30 (0x000C2440, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldA0
{
    void sub_004DD4F0(int);
};

struct FieldF8
{
    void sub_004E6600(int);
};

class Class_004E5E30
{
public:
    void sub_004E5E30(int a1);
    char m_pad00[0xA0];
    FieldA0 m_FieldA0; // +0xA0
    char m_padA1[0x57];
    FieldF8 m_FieldF8; // +0xF8
};

void Class_004E5E30::sub_004E5E30(int a1)
{
    m_FieldA0.sub_004DD4F0(a1);
    m_FieldF8.sub_004E6600(a1);
}
