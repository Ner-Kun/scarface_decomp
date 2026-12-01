// verify: python portal/verify.py reports/to_submit/pc_005550F0.cpp --va 0x005550F0 --bin pc --match 'sub_005550F0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005550F0
// unit: same source as xb 0x00146B00 (sub_00146B00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005550F0 (0x00146B00, 66 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0054C210(int);
};

extern "C" int __cdecl sub_00443A00(int);

class Class_005550F0
{
public:
    void sub_005550F0(int a1);
    char m_pad00[0x28];
    int m_Field28; // +0x28
    char m_pad2C[0x28];
    int m_Field54; // +0x54
    char m_pad58[0x24];
    bool m_Field7C; // +0x7C
};

void Class_005550F0::sub_005550F0(int a1)
{
    int r_edi;

    r_edi = sub_00443A00(m_Field28);
    if (*(bool*)(r_edi + 369) & 32) {
        m_Field7C = false;
    }
    if (!sub_00443A00(m_Field54)) {
        ((Object*)r_edi)->sub_0054C210(1);
        m_Field7C = false;
    }
}
