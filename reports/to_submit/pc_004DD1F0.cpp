// verify: python portal/verify.py reports/to_submit/pc_004DD1F0.cpp --va 0x004DD1F0 --bin pc --match 'sub_004DD1F0'
// bin: pc
// va: 0x004DD1F0
// unit: byte twin of xb 0x000B8680 (sub_000B8680): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DD1F0 (0x000B8680, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00463D30(int, int);

class Class_004DD1F0
{
public:
    int sub_004DD1F0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

int Class_004DD1F0::sub_004DD1F0()
{
    int r_eax, t1;

    r_eax = m_Field00;
    if (r_eax) {
        r_eax = *(int*)(r_eax + 4);
        if (!r_eax) goto L_1E;
        t1 = m_Field04;
        if (m_Field04 < 0) goto L_1E;
        r_eax = sub_00463D30(r_eax, t1);
    }
L_1E:
    return r_eax;
}
