// verify: python portal/verify.py reports/to_submit/pc_004C03C0.cpp --va 0x004C03C0 --bin pc --match 'sub_004C03C0'
// bin: pc
// va: 0x004C03C0
// unit: byte twin of xb 0x00099990 (sub_00099990): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C03C0 (0x00099990, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004C03C0
{
public:
    int sub_004C03C0();
    int m_Field00; // +0x00
    char m_pad04[0x4];
    short m_Field08; // +0x08
};

int Class_004C03C0::sub_004C03C0()
{
    return m_Field00 + (m_Field08 * 4);
}
