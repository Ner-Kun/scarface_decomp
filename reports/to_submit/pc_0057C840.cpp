// verify: python portal/verify.py reports/to_submit/pc_0057C840.cpp --va 0x0057C840 --bin pc --match 'sub_0057C840'
// bin: pc
// va: 0x0057C840
// unit: byte twin of xb 0x0016E2D0 (sub_0016E2D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0057C840 (0x0016E2D0, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00748C74[];

class Class_0057C840
{
public:
    Class_0057C840* sub_0057C840(int a1, int a2);
    void sub_00573870(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x42C];
    bool m_Field430; // +0x430
};

Class_0057C840* Class_0057C840::sub_0057C840(int a1, int a2)
{
    sub_00573870(a1, a2);
    m_Field430 = true;
    m_Field00 = (int)DAT_00748C74;
    return this;
}
