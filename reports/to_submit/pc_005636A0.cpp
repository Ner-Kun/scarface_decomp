// verify: python portal/verify.py reports/to_submit/pc_005636A0.cpp --va 0x005636A0 --bin pc --match 'sub_005636A0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005636A0
// unit: same source as xb 0x001546E0 (sub_001546E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005636A0 (0x001546E0, 68 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00443A00(int);

class Class_005636A0
{
public:
    int sub_005636A0();
    char m_pad00[0x235];
    bool m_Field235; // +0x235
    char m_pad236[0x1];
    bool m_Field237; // +0x237
    int m_Field238; // +0x238
    int m_Field23C; // +0x23C
    int m_Field240; // +0x240
    char m_pad244[0x48];
    int m_Field28C; // +0x28C
};

int Class_005636A0::sub_005636A0()
{
    int r_eax;

    r_eax = m_Field28C;
    r_eax = sub_00443A00(r_eax);
    if (!m_Field237) {
        if (!r_eax) goto L_42;
        m_Field235 = true;
        m_Field238 = *(int*)(r_eax + 84);
        m_Field23C = *(int*)(r_eax + 88);
        r_eax = *(int*)(r_eax + 92);
        m_Field240 = r_eax;
    }
L_42:
    return r_eax;
}
