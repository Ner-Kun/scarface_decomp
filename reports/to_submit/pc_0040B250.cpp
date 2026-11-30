// verify: python portal/verify.py reports/to_submit/pc_0040B250.cpp --va 0x0040B250 --bin pc --match 'sub_0040B250'
// bin: pc
// va: 0x0040B250
// unit: byte twin of xb 0x000D8A80 (sub_000D8A80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0040B250 (0x000D8A80, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0040B250
{
public:
    void sub_0040B250();
    char m_pad00[0x220];
    int m_Field220; // +0x220
};

void Class_0040B250::sub_0040B250()
{
    m_Field220 = 0;
}
