// verify: python portal/verify.py reports/to_submit/pc_00614C20.cpp --va 0x00614C20 --bin pc --match 'sub_00614C20' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00614C20
// unit: same source as xb 0x001FA6F0 (sub_001FA6F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001BEB70 (Proto 0x001BEB70), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00614C20 (Proto 0x001FA6F0, 70 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00613410();
    void sub_00614560(int, int);
    void sub_00612F20();
};

class Class_00614C20
{
public:
    void sub_00614C20(int a1, int a2);
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
    char m_pad10[0x70];
    int m_Field80; // +0x80
};

void Class_00614C20::sub_00614C20(int a1, int a2)
{
    int r_eax, r_ecx, r_edx;

    r_ecx = (int)this;
    r_eax = (int)(&m_Field80);
    r_ecx = (int)(&m_Field0C);
    r_edx = 8;
    do {
        *(bool*)r_ecx = false;
        *(int*)r_eax = 0;
        r_eax += 4;
        r_ecx += 16;
        r_edx -= 1;
    } while (r_edx);
    r_eax = a2;
    r_ecx = a1;
    r_ecx = (int)this;
    ((Object*)r_ecx)->sub_00614560(a1, a2);
    r_ecx = (int)this;
    ((Object*)r_ecx)->sub_00613410();
    r_ecx = (int)this;
    ((Object*)r_ecx)->sub_00612F20();
}
