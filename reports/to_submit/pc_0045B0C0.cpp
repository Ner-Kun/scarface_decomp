// verify: python portal/verify.py reports/to_submit/pc_0045B0C0.cpp --va 0x0045B0C0 --bin pc --match 'sub_0045B0C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0045B0C0
// unit: same source as xb 0x0003FEF0 (sub_0003FEF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0045B0C0 (0x0003FEF0, 72 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field90
{
    int sub_006E8970(int);
};

struct Object
{
    void sub_006E89E0(int);
};

class Class_0045B0C0
{
public:
    void sub_0045B0C0();
    char m_pad00[0x30];
    int m_Field30; // +0x30
    char m_pad34[0x5C];
    Field90 m_Field90; // +0x90
};

void Class_0045B0C0::sub_0045B0C0()
{
    int r_eax, r_ebx, r_edi, r_esi;

    r_ebx = 0;
    do {
        r_eax = m_Field30;
        r_esi = *(int*)(r_ebx + r_eax);
        if (r_esi) {
            do {
                r_eax = *(int*)(r_esi + 92);
                r_edi = *(int*)r_esi;
                if (!r_eax) {
                    ((Object*)m_Field30 + r_ebx)->sub_006E89E0(r_esi);
                    r_eax = m_Field90.sub_006E8970(r_esi);
                }
                r_esi = r_edi;
            } while (r_edi);
        }
        r_ebx += 12;
    } while (r_ebx < 1008);
}
