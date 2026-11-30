// verify: python portal/verify.py reports/to_submit/pc_00568A00.cpp --va 0x00568A00 --bin pc --match 'sub_00568A00'
// bin: pc
// va: 0x00568A00
// unit: byte twin of xb 0x0015A610 (sub_0015A610): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00568A00 (0x0015A610, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00568A00
{
public:
    void sub_00568A00();
    char m_pad00[0xB8];
    bool m_FieldB8; // +0xB8
};

void Class_00568A00::sub_00568A00()
{
    m_FieldB8 = true;
}
