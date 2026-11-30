// verify: python portal/verify.py reports/to_submit/pc_004E6DD0.cpp --va 0x004E6DD0 --bin pc --match 'sub_004E6DD0'
// bin: pc
// va: 0x004E6DD0
// unit: byte twin of xb 0x000C34D0 (sub_000C34D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004E6DD0 (0x000C34D0, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004E6DD0
{
public:
    int sub_004E6DD0(int a1);
    int m_Field00; // +0x00
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
};

int Class_004E6DD0::sub_004E6DD0(int a1)
{
    int r_eax;

    r_eax = a1;
    m_Field00 = a1;
    if (a1) {
        r_eax = *(int*)r_eax;
        if (!r_eax) goto L_16;
        r_eax += 8;
        m_Field0C = r_eax;
    }
L_16:
    return r_eax;
}
