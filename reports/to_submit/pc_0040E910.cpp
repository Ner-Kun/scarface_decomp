// verify: python portal/verify.py reports/to_submit/pc_0040E910.cpp --va 0x0040E910 --bin pc --match 'sub_0040E910' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0040E910
// unit: same source as xb 0x000DC5B0 (sub_000DC5B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000CA6D0 (Proto 0x000CA6D0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0040E910 (Proto 0x000DC5B0, 56 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0040E910
{
public:
    int sub_0040E910(int a1, int a2);
    char m_pad00[0x2C];
    int m_Field2C; // +0x2C
    char m_pad30[0x8];
    bool m_Field38; // +0x38
};

int Class_0040E910::sub_0040E910(int a1, int a2)
{
    int r_eax, r_edx;

    r_eax = (int)(&m_Field2C);
    r_edx = 4;
    do {
        *(unsigned char*)r_eax = 255;
        r_eax += 12;
        r_edx -= 1;
    } while (r_edx);
    r_eax = a1;
    m_Field38 = false;
    if (a1) {
        r_eax = r_eax + (r_eax * 2);
        *(bool*)((int)this + (r_eax * 4) + 44) = true;
        r_eax = a2;
        if (!a2) goto L_35;
        r_edx = r_eax + (r_eax * 2);
        *(unsigned char*)((int)this + (r_edx * 4) + 44) = 2;
    }
L_35:
    return r_eax;
}
