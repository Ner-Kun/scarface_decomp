// verify: python portal/verify.py reports/to_submit/pc_00511740.cpp --va 0x00511740 --bin pc --match 'sub_00511740'
// bin: pc
// va: 0x00511740
// unit: byte twin of xb 0x00108D00 (sub_00108D00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00511740 (0x00108D00, 65 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005708F0(int);
};

class Class_00511740
{
public:
    void sub_00511740();
    int sub_0050D6B0();
    void sub_0050D6C0();
    char m_pad00[0xC4];
    int m_FieldC4; // +0xC4
};

void Class_00511740::sub_00511740()
{
    int r_eax, r_edi;

    r_eax = m_FieldC4;
    r_edi = 2;
    if (r_eax == 7) {
        r_edi = 1;
        goto L_25;
    }
    if (r_eax == 9) {
        r_edi = 3;
    }
L_25:
    r_eax = sub_0050D6B0();
    r_eax = ((Object*)r_eax + 432)->sub_005708F0(r_edi);
    sub_0050D6C0();
}
