// verify: python portal/verify.py reports/to_submit/pc_0053ACF0.cpp --va 0x0053ACF0 --bin pc --match 'sub_0053ACF0'
// bin: pc
// va: 0x0053ACF0
// unit: byte twin of xb 0x0012D1C0 (sub_0012D1C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00111250 (Proto 0x00111250), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0053ACF0 (Proto 0x0012D1C0, 105 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0053ACF0
{
public:
    void sub_0053ACF0(int a1, int a2, int a3, int a4, int a5);
    void sub_00538370(int, int, int, int, int, int);
    char m_pad00[0x8];
    int m_Field08; // +0x08
};

void Class_0053ACF0::sub_0053ACF0(int a1, int a2, int a3, int a4, int a5)
{
    unsigned short t1, t3;

    t1 = *(unsigned short*)a2;
    if (*(unsigned short*)a2 != 65535) {
        if (t1 == ((unsigned short)a4)) goto L_43;
        sub_0053ACF0(a1, *(int*)(m_Field08 + 12) + ((((unsigned short)t1) + (((unsigned short)t1) * 4)) * 4), a3, a4, a5);
    }
L_43:
    t3 = *(unsigned short*)(a2 + 6);
    if (*(unsigned short*)(a2 + 6) != 65535) {
        sub_00538370(a1, (unsigned short)t3, 0, a5, a2, a3);
    }
}
