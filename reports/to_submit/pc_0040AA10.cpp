// verify: python portal/verify.py reports/to_submit/pc_0040AA10.cpp --va 0x0040AA10 --bin pc --match 'sub_0040AA10'
// bin: pc
// va: 0x0040AA10
// unit: byte twin of xb 0x000D84E0 (sub_000D84E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0040AA10 (0x000D84E0, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0040AA10
{
public:
    int sub_0040AA10(int a1);
    char m_pad00[0x170];
    int m_Field170; // +0x170
};

int Class_0040AA10::sub_0040AA10(int a1)
{
    m_Field170 = a1;
    return a1;
}
