// verify: python portal/verify.py reports/to_submit/pc_0062CCD0.cpp --va 0x0062CCD0 --bin pc --match 'sub_0062CCD0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0062CCD0
// unit: same source as xb 0x0020E7A0 (sub_0020E7A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001D3690 (Proto 0x001D3690), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0062CCD0 (Proto 0x0020E7A0, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00444D00(int, int);
};

extern "C" char DAT_0076202C[];

class Class_0062CCD0
{
public:
    int sub_0062CCD0(int a1, int a2);
    int m_Field00; // +0x00
    char m_pad04[0x1C];
    int m_Field20; // +0x20
};

int Class_0062CCD0::sub_0062CCD0(int a1, int a2)
{
    int r_eax, r_ecx, r_edx;

    r_ecx = (int)this;
    r_eax = a2;
    r_ecx = a1;
    r_ecx = (int)this;
    ((Object*)r_ecx)->sub_00444D00(a1, a2);
    m_Field00 = (int)DAT_0076202C;
    r_eax = (int)(&m_Field20);
    r_ecx = 30;
    r_edx = 0;
    do {
        *(int*)r_eax = r_edx;
        *(int*)(r_eax + 4) = r_edx;
        r_eax += 8;
        r_ecx -= 1;
    } while (r_ecx);
    r_eax = (int)this;
    return r_eax;
}
