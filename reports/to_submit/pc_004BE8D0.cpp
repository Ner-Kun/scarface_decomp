// verify: python portal/verify.py reports/to_submit/pc_004BE8D0.cpp --va 0x004BE8D0 --bin pc --match 'sub_004BE8D0'
// bin: pc
// va: 0x004BE8D0
// unit: byte twin of xb 0x00097DA0 (sub_00097DA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004BE8D0 (0x00097DA0, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00443A00(int);

class Class_004BE8D0
{
public:
    void sub_004BE8D0();
    void sub_004BE880();
    char m_pad00[0x18];
    int m_Field18; // +0x18
};

void Class_004BE8D0::sub_004BE8D0()
{
    if (!sub_00443A00(m_Field18)) {
        sub_004BE880();
    }
    sub_00443A00(m_Field18);
}
