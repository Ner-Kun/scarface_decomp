// verify: python portal/verify.py reports/to_submit/pc_004DFB90.cpp --va 0x004DFB90 --bin pc --match 'sub_004DFB90'
// bin: pc
// va: 0x004DFB90
// unit: byte twin of xb 0x000BAE70 (sub_000BAE70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DFB90 (0x000BAE70, 57 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00463C10(int, int);
extern "C" void __cdecl sub_00463D30(int, int);

class Class_004DFB90
{
public:
    void sub_004DFB90();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

void Class_004DFB90::sub_004DFB90()
{
    int r_eax, t1;

    r_eax = m_Field00;
    if (r_eax) {
        t1 = *(int*)(r_eax + 4);
        if (!*(int*)(r_eax + 4)) goto L_37;
        r_eax = m_Field04;
        if (r_eax < 0) goto L_37;
        sub_00463D30(t1, r_eax);
        r_eax = m_Field04;
        r_eax = sub_00463C10(*(int*)(m_Field00 + 4), r_eax);
        m_Field04 = -1;
    }
L_37:
    return;
}
