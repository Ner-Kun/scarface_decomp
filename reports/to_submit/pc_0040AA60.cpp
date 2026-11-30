// verify: python portal/verify.py reports/to_submit/pc_0040AA60.cpp --va 0x0040AA60 --bin pc --match 'sub_0040AA60'
// bin: pc
// va: 0x0040AA60
// unit: byte twin of xb 0x000D8530 (sub_000D8530): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0040AA60 (0x000D8530, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0040AA60
{
public:
    void sub_0040AA60();
    char m_pad00[0x22C];
    unsigned char m_Field22C; // +0x22C
};

void Class_0040AA60::sub_0040AA60()
{
    m_Field22C &= 243;
}
