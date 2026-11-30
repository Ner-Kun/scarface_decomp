// verify: python portal/verify.py reports/to_submit/pc_004E1140.cpp --va 0x004E1140 --bin pc --match 'sub_004E1140'
// bin: pc
// va: 0x004E1140
// unit: byte twin of xb 0x000BCA60 (sub_000BCA60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004E1140 (0x000BCA60, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00462CD0(int, int, int);

class Class_004E1140
{
public:
    int sub_004E1140(int a1);
    char m_pad00[0x4];
    int m_Field04; // +0x04
    char m_pad08[0x8];
    int m_Field10; // +0x10
};

int Class_004E1140::sub_004E1140(int a1)
{
    int r_eax, t1;

    r_eax = m_Field04;
    if (r_eax) {
        r_eax = *(int*)(r_eax + 20);
        if (!r_eax) goto L_24;
        t1 = m_Field10;
        if (m_Field10 < 0) goto L_24;
        r_eax = sub_00462CD0(r_eax, t1, a1);
    }
L_24:
    return r_eax;
}
