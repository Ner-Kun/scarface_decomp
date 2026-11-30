// verify: python portal/verify.py reports/to_submit/pc_0057C640.cpp --va 0x0057C640 --bin pc --match 'sub_0057C640'
// bin: pc
// va: 0x0057C640
// unit: byte twin of xb 0x0016E0F0 (sub_0016E0F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0057C640 (0x0016E0F0, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00748994[];

class Class_0057C640
{
public:
    Class_0057C640* sub_0057C640(int a1, int a2);
    void sub_00573870(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x42C];
    bool m_Field430; // +0x430
};

Class_0057C640* Class_0057C640::sub_0057C640(int a1, int a2)
{
    sub_00573870(a1, a2);
    m_Field00 = (int)DAT_00748994;
    m_Field430 = true;
    return this;
}
