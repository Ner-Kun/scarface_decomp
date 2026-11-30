// verify: python portal/verify.py reports/to_submit/pc_004DD1B0.cpp --va 0x004DD1B0 --bin pc --match 'sub_004DD1B0'
// bin: pc
// va: 0x004DD1B0
// unit: byte twin of xb 0x000B8640 (sub_000B8640): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DD1B0 (0x000B8640, 63 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00463C90(int, int, int, int, int, int, int, int);

class Class_004DD1B0
{
public:
    int sub_004DD1B0(int a1, int a2, int a3, int a4, int a5, int a6);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

int Class_004DD1B0::sub_004DD1B0(int a1, int a2, int a3, int a4, int a5, int a6)
{
    int r_eax, t1;

    r_eax = m_Field00;
    if (r_eax) {
        r_eax = *(int*)(r_eax + 4);
        if (!r_eax) goto L_3C;
        t1 = m_Field04;
        if (m_Field04 < 0) goto L_3C;
        r_eax = sub_00463C90(r_eax, t1, a1, a2, a3, a4, a5, a6);
    }
L_3C:
    return r_eax;
}
