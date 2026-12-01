// verify: python portal/verify.py reports/to_submit/pc_005F97A0.cpp --va 0x005F97A0 --bin pc --match 'sub_005F97A0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005F97A0
// unit: same source as xb 0x001E0530 (sub_001E0530): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005F97A0 (0x001E0530, 76 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00401330(int, int);

class Class_005F97A0
{
public:
    int sub_005F97A0();
    char m_pad00[0x78];
    int m_Field78; // +0x78
    char m_pad7C[0xC];
    int m_Field88; // +0x88
};

int Class_005F97A0::sub_005F97A0()
{
    int r_eax, r_ecx, r_edx;

    r_ecx = (int)this;
    r_eax = m_Field88;
    if (!r_eax) {
        r_eax |= -1;
        return r_eax;
    }
    r_eax -= 1;
    r_eax = sub_00401330(0, r_eax);
    r_edx = r_eax;
    r_eax = 0;
    r_ecx = (int)(&m_Field78);
L_26:
    if (*(unsigned char*)((int)this + r_eax + 129)) {
        if (*(unsigned char*)(*(int*)r_ecx + 22) & 127) goto L_3D;
        if (!r_edx) goto L_49;
        r_edx -= 1;
    }
L_3D:
    r_eax += 1;
    r_ecx += 4;
    if (r_eax < 2) goto L_26;
    r_eax |= -1;
L_49:
    return r_eax;
}
