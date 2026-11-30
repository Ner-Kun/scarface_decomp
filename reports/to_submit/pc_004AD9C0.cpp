// verify: python portal/verify.py reports/to_submit/pc_004AD9C0.cpp --va 0x004AD9C0 --bin pc --match 'sub_004AD9C0'
// bin: pc
// va: 0x004AD9C0
// unit: byte twin of xb 0x000883A0 (sub_000883A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004AD9C0 (0x000883A0, 67 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0069D0D0(int);
};

extern "C" int __cdecl sub_00462340(int);
extern "C" int __cdecl sub_004625D0(int);

class Class_004AD9C0
{
public:
    int sub_004AD9C0();
    char m_pad00[0x4];
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

int Class_004AD9C0::sub_004AD9C0()
{
    int r_eax, r_edi, t2;

    r_eax = m_Field04;
    r_edi = (int)(&m_Field04);
    if (!r_eax) goto L_40;
    r_eax = sub_004625D0(r_eax);
    if (r_eax) {
        t2 = m_Field08;
        if (!m_Field08) goto L_2A;
        ((Object*)r_eax)->sub_0069D0D0(t2);
    }
L_2A:
    m_Field08 = 0;
    r_eax = sub_00462340(r_edi);
    *(int*)r_edi = 0;
L_40:
    return r_eax;
}
