// verify: python portal/verify.py reports/to_submit/pc_004DEA70.cpp --va 0x004DEA70 --bin pc --match 'sub_004DEA70' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004DEA70
// unit: same source as xb 0x000B9DD0 (sub_000B9DD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000AC6E0 (Proto 0x000AC6E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004DEA70 (Proto 0x000B9DD0, 128 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00463B70(int);
extern "C" void __cdecl sub_00463C10(int, int);
extern "C" void __cdecl sub_00463D30(int, int);

class Class_004DEA70
{
public:
    void sub_004DEA70(bool a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

void Class_004DEA70::sub_004DEA70(bool a1)
{
    int r_eax, r_ecx;

    r_ecx = (int)this;
    r_eax = m_Field00;
    if (r_eax) {
        r_ecx = *(int*)(r_eax + 4);
        if (!r_ecx) goto L_1E;
        r_ecx = m_Field04;
        if (r_ecx < 0) goto L_1E;
        r_ecx = 1;
        goto L_20;
    }
L_1E:
    r_ecx = 0;
L_20:
    if (a1 == ((unsigned char)r_ecx)) goto L_7C;
    if (a1) {
        if (!r_eax) goto L_7C;
        r_eax = *(int*)(r_eax + 4);
        if (!r_eax) goto L_7C;
        r_eax = sub_00463B70(r_eax);
        m_Field04 = r_eax;
        return;
    }
    if (r_eax) {
        r_eax = *(int*)(r_eax + 4);
        if (!r_eax) goto L_63;
        r_ecx = m_Field04;
        if (r_ecx < 0) goto L_63;
        sub_00463D30(r_eax, r_ecx);
    }
L_63:
    r_eax = m_Field04;
    r_ecx = m_Field00;
    sub_00463C10(*(int*)(r_ecx + 4), r_eax);
    m_Field04 = -1;
L_7C:
    ;
}
