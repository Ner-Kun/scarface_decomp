// verify: python portal/verify.py reports/to_submit/pc_0058B7F0.cpp --va 0x0058B7F0 --bin pc --match 'sub_0058B7F0'
// bin: pc
// va: 0x0058B7F0
// unit: byte twin of xb 0x0017B770 (sub_0017B770): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0058B7F0 (0x0017B770, 57 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0060FA60();
};

extern "C" int __cdecl sub_00443A00(int);

class Class_0058B7F0
{
public:
    void sub_0058B7F0();
    char m_pad00[0x4];
    int m_Field04; // +0x04
    char m_pad08[0x1C];
    unsigned short m_Field24; // +0x24
    unsigned short m_Field26; // +0x26
    char m_pad28[0x1];
    bool m_Field29; // +0x29
    bool m_Field2A; // +0x2A
};

void Class_0058B7F0::sub_0058B7F0()
{
    m_Field29 = false;
    m_Field2A = false;
    m_Field24 = 0;
    m_Field26 = 0;
    if (sub_00443A00(m_Field04)) {
        ((Object*)sub_00443A00(m_Field04))->sub_0060FA60();
        return;
    }
}
