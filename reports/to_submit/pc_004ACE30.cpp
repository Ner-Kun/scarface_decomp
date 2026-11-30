// verify: python portal/verify.py reports/to_submit/pc_004ACE30.cpp --va 0x004ACE30 --bin pc --match 'sub_004ACE30'
// bin: pc
// va: 0x004ACE30
// unit: byte twin of xb 0x00088280 (sub_00088280): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004ACE30 (0x00088280, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004ACE30
{
public:
    void sub_004ACE30();
    char m_pad00[0x150];
    unsigned char m_Field150; // +0x150
};

void Class_004ACE30::sub_004ACE30()
{
    m_Field150 |= 16;
}
