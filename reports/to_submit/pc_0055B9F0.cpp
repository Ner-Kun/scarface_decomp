// verify: python portal/verify.py reports/to_submit/pc_0055B9F0.cpp --va 0x0055B9F0 --bin pc --match 'sub_0055B9F0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0055B9F0
// unit: same source as xb 0x0014CB80 (sub_0014CB80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001302F0 (Proto 0x001302F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0055B9F0 (Proto 0x0014CB80, 72 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_0055AA50(int);
};

class Class_0055B9F0
{
public:
    int sub_0055B9F0(int a1, int a2, int a3);
    char m_pad00[0x20];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
};

int Class_0055B9F0::sub_0055B9F0(int a1, int a2, int a3)
{
    int r_ebp, r_edi, r_esi, t2;

    r_esi = m_Field20;
    r_edi = 0;
    if (r_esi == m_Field24) goto L_40;
    r_ebp = a3;
L_16:
    if (r_edi < a2) {
        if (((Object*)*(int*)r_esi + 12)->sub_0055AA50(r_ebp)) {
            *(int*)(a1 + (r_edi * 4)) = *(int*)r_esi;
            r_edi += 1;
        }
        t2 = m_Field24;
        r_esi += 4;
        if (r_esi != t2) goto L_16;
    }
L_40:
    return r_edi;
}
