// verify: python portal/verify.py reports/to_submit/pc_005F9800.cpp --va 0x005F9800 --bin pc --match 'sub_005F9800' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005F9800
// unit: same source as xb 0x001E0580 (sub_001E0580): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005F9800 (0x001E0580, 86 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00401330(int, int);

class Class_005F9800
{
public:
    int sub_005F9800();
    char m_pad00[0x8C];
    int m_Field8C; // +0x8C
    char m_pad90[0x8];
    int m_Field98; // +0x98
};

int Class_005F9800::sub_005F9800()
{
    int r_eax, r_ecx, r_edx;

    r_ecx = (int)this;
    r_eax = m_Field98;
    if (!r_eax) {
        r_eax |= -1;
        return r_eax;
    }
    r_eax -= 1;
    r_eax = sub_00401330(0, r_eax);
    r_edx = r_eax;
    r_eax = 0;
    r_ecx = (int)(&m_Field8C);
L_30:
    if (*(unsigned char*)((int)this + r_eax + 144)) {
        if (*(unsigned char*)(*(int*)r_ecx + 22) & 127) goto L_47;
        if (!r_edx) goto L_53;
        r_edx -= 1;
    }
L_47:
    r_eax += 1;
    r_ecx += 4;
    if (r_eax < 1) goto L_30;
    r_eax |= -1;
L_53:
    return r_eax;
}
