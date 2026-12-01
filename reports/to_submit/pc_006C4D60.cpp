// verify: python portal/verify.py reports/to_submit/pc_006C4D60.cpp --va 0x006C4D60 --bin pc --match 'sub_006C4D60' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006C4D60
// unit: same source as xb 0x002EE800 (sub_002EE800): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002BBFA0 (Proto 0x002BBFA0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006C4D60 (Proto 0x002EE800, 66 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field04
{
    void sub_005E1BB0();
};

struct Object
{
    void sub_005E1BB0();
};

extern "C" int __cdecl sub_0043CE70(int);

class Class_006C4D60
{
public:
    void sub_006C4D60();
    int m_Field00; // +0x00
    Field04 m_Field04; // +0x04
};

void Class_006C4D60::sub_006C4D60()
{
    int r_eax, r_ebx, r_edi, r_esi, t1;

    r_eax = 0;
    t1 = m_Field00;
    if (m_Field00) {
        r_eax = *(int*)(t1 + -4);
        r_ebx = t1 + -4;
        r_esi = r_eax;
        r_esi <<= 5;
        r_esi += t1;
        r_eax -= 1;
        if (r_eax >= 0) {
            r_edi = r_eax + 1;
            do {
                r_esi -= 32;
                ((Object*)r_esi)->sub_005E1BB0();
                r_edi -= 1;
            } while (r_edi);
        }
        r_eax = sub_0043CE70(r_ebx);
    }
    m_Field04.sub_005E1BB0();
}
