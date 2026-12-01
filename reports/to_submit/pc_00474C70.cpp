// verify: python portal/verify.py reports/to_submit/pc_00474C70.cpp --va 0x00474C70 --bin pc --match 'sub_00474C70' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00474C70
// unit: same source as xb 0x00059550 (sub_00059550): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00474C70 (0x00059550, 89 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00474C70
{
public:
    int sub_00474C70(int a1);
    int sub_00473F00(int, int, int, int);
    void sub_00473F50(int, int, int, int);
    char m_pad00[0x80];
    unsigned char m_Field80; // +0x80
};

int Class_00474C70::sub_00474C70(int a1)
{
    int local_4, local_8, r_eax;

    r_eax = a1;
    if (a1) {
        if (a1 != 2) goto L_52;
    }
    r_eax = (int)(&a1);
    m_Field80 = (unsigned char)(m_Field80 | 64);
    sub_00473F50(1, (int)(&local_8), (int)(&local_4), r_eax);
    r_eax = a1;
    r_eax = sub_00473F00(1, local_8, 0x42480000, a1);
L_52:
    return r_eax;
}
