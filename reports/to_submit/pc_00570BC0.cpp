// verify: python portal/verify.py reports/to_submit/pc_00570BC0.cpp --va 0x00570BC0 --bin pc --match 'sub_00570BC0'
// bin: pc
// va: 0x00570BC0
// unit: byte twin of xb 0x00162620 (sub_00162620): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00570BC0 (0x00162620, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00570BC0
{
public:
    void sub_00570BC0();
    char m_pad00[0xB8];
    unsigned char m_FieldB8; // +0xB8
};

void Class_00570BC0::sub_00570BC0()
{
    m_FieldB8 = 99;
}
