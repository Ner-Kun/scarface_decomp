// verify: python portal/verify.py reports/to_submit/pc_004BE6D0.cpp --va 0x004BE6D0 --bin pc --match 'sub_004BE6D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004BE6D0
// unit: same source as xb 0x00097B30 (sub_00097B30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004BE6D0 (0x00097B30, 112 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004BE6D0
{
public:
    void sub_004BE6D0(int a1);
    int m_Field00; // +0x00
    char m_pad04[0xC];
    int m_Field10; // +0x10
};

void Class_004BE6D0::sub_004BE6D0(int a1)
{
    int r_eax, r_ebp, r_ebx, r_edi, r_edx, t1;

    r_ebx = 0;
    r_edx = 0;
    if (m_Field00 == 4) goto L_6D;
    r_ebp = a1;
    r_ebx |= -1;
    r_edx |= -1;
    r_eax = 0;
    r_edi = (int)(&m_Field10);
L_18:
    t1 = *(int*)r_edi;
    if (r_ebp == *(int*)r_edi) goto L_33;
    if (r_edx < 0) {
        if (t1) goto L_28;
        r_edx = r_eax;
    }
L_28:
    r_eax += 1;
    r_edi += 4;
    if (r_eax < 4) goto L_18;
    goto L_39;
L_33:
    r_ebx = r_eax;
    if (r_eax >= 0) goto L_47;
L_39:
    if (r_edx >= 0) {
        r_ebx = r_edx;
        *(int*)((int)this + (r_edx * 4) + 16) = r_ebp;
    }
    if (r_ebx < 0) goto L_69;
L_47:
    r_eax = *(int*)((int)this + (r_ebx * 4));
    if (r_eax == 3) {
        *(int*)((int)this + (r_ebx * 4)) = 2;
        return;
    }
    if (r_eax != 2) {
        *(int*)((int)this + (r_ebx * 4)) = 1;
    }
L_69:
L_6D:
    ;
}
