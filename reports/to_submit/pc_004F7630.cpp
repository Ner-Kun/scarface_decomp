// verify: python portal/verify.py reports/to_submit/pc_004F7630.cpp --va 0x004F7630 --bin pc --match 'sub_004F7630' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F7630
// unit: same source as xb 0x00232E90 (sub_00232E90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004F7630 (0x00232E90, 81 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0042CAF0(int);

class Class_004F7630
{
public:
    void sub_004F7630(int a1, int a2);
    char m_pad00[0x10];
    int m_Field10; // +0x10
    char m_pad14[0x8];
    int m_Field1C; // +0x1C
    char m_pad20[0xC];
    bool m_Field2C; // +0x2C
};

void Class_004F7630::sub_004F7630(int a1, int a2)
{
    int r_edi, t1;

    if (!a1) goto L_4D;
    t1 = m_Field10;
    if (a1 != m_Field10) goto L_4D;
    r_edi = a2;
    if (t1 == 6) {
        if (!(m_Field1C & a2)) goto L_39;
        if (m_Field2C) goto L_39;
        sub_0042CAF0(0);
        m_Field10 = 2;
    }
L_39:
    if (r_edi == m_Field1C) {
        if (m_Field2C) goto L_4D;
        m_Field10 = 2;
    }
L_4D:
    ;
}
