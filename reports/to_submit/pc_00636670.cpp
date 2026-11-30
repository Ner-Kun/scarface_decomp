// verify: python portal/verify.py reports/to_submit/pc_00636670.cpp --va 0x00636670 --bin pc --match 'sub_00636670'
// bin: pc
// va: 0x00636670
// unit: byte twin of xb 0x002173A0 (sub_002173A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00636670 (0x002173A0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00636670
{
public:
    void sub_00636670();
    char m_pad00[0xE9];
    unsigned char m_FieldE9; // +0xE9
};

void Class_00636670::sub_00636670()
{
    m_FieldE9 |= 128;
}
