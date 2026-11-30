// verify: python portal/verify.py reports/to_submit/pc_00401FB0.cpp --va 0x00401FB0 --bin pc --match 'sub_00401FB0'
// bin: pc
// va: 0x00401FB0
// unit: byte twin of xb 0x000CF620 (sub_000CF620): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00401FB0 (0x000CF620, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field178
{
    void sub_0040AA80();
};

class Class_00401FB0
{
public:
    void sub_00401FB0();
    char m_pad00[0x178];
    Field178* m_Field178; // +0x178
};

void Class_00401FB0::sub_00401FB0()
{
    m_Field178->sub_0040AA80();
}
