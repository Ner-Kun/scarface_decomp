// verify: python portal/verify.py reports/to_submit/pc_00519C30.cpp --va 0x00519C30 --bin pc --match 'sub_00519C30'
// bin: pc
// va: 0x00519C30
// unit: byte twin of xb 0x00110B30 (sub_00110B30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00519C30 (0x00110B30, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field84
{
    void sub_00519B50(int, int);
};

class Class_00519C30
{
public:
    void sub_00519C30(int a1);
    char m_pad00[0x10];
    int m_Field10; // +0x10
    char m_pad14[0x70];
    Field84* m_Field84; // +0x84
};

void Class_00519C30::sub_00519C30(int a1)
{
    m_Field84->sub_00519B50(m_Field10, a1);
}
