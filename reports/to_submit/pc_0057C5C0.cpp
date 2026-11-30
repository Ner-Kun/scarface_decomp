// verify: python portal/verify.py reports/to_submit/pc_0057C5C0.cpp --va 0x0057C5C0 --bin pc --match 'sub_0057C5C0'
// bin: pc
// va: 0x0057C5C0
// unit: byte twin of xb 0x0016E070 (sub_0016E070): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0002A6D0 (0x0002A6D0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0057C5C0 (0x0016E070, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0074872C[];

class Class_0057C5C0
{
public:
    Class_0057C5C0* sub_0057C5C0(int a1, int a2);
    void sub_00573870(int, int);
    int m_Field00; // +0x00
};

Class_0057C5C0* Class_0057C5C0::sub_0057C5C0(int a1, int a2)
{
    sub_00573870(a1, a2);
    m_Field00 = (int)DAT_0074872C;
    return this;
}
