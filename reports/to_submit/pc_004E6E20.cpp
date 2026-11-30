// verify: python portal/verify.py reports/to_submit/pc_004E6E20.cpp --va 0x004E6E20 --bin pc --match 'sub_004E6E20'
// bin: pc
// va: 0x004E6E20
// unit: byte twin of xb 0x000C3530 (sub_000C3530): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004E6E20 (0x000C3530, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004E6E20
{
public:
    int sub_004E6E20(int a1);
    int m_Field00; // +0x00
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
    char m_pad10[0xC];
    int m_Field1C; // +0x1C
};

int Class_004E6E20::sub_004E6E20(int a1)
{
    int r_eax, t1;

    r_eax = a1;
    m_Field00 = a1;
    if (a1) {
        t1 = *(int*)r_eax;
        if (*(int*)r_eax) {
            m_Field0C = t1 + 32;
        }
        r_eax = *(int*)(r_eax + 4);
        if (!r_eax) goto L_23;
        r_eax += 12;
        m_Field1C = r_eax;
    }
L_23:
    return r_eax;
}
