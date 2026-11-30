// verify: python portal/verify.py reports/to_submit/pc_00634810.cpp --va 0x00634810 --bin pc --match 'sub_00634810'
// bin: pc
// va: 0x00634810
// unit: byte twin of xb 0x00215790 (sub_00215790): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00634810 (0x00215790, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00764094[];

class Class_00634810
{
public:
    Class_00634810* sub_00634810(int a1, int a2);
    void sub_006397D0(int, int);
    int m_Field00; // +0x00
    char m_pad04[0xC4];
    int m_FieldC8; // +0xC8
};

Class_00634810* Class_00634810::sub_00634810(int a1, int a2)
{
    sub_006397D0(a1, a2);
    m_Field00 = (int)DAT_00764094;
    m_FieldC8 = 3;
    return this;
}
