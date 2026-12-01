// verify: python portal/verify.py reports/to_submit/pc_00483EE0.cpp --va 0x00483EE0 --bin pc --match 'sub_00483EE0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00483EE0
// unit: same source as xb 0x000C6190 (sub_000C6190): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00483EE0 (0x000C6190, 55 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00483EE0
{
public:
    int sub_00483EE0(int a1);
    char m_pad00[0x34];
    int m_Field34; // +0x34
};

int Class_00483EE0::sub_00483EE0(int a1)
{
    int r_eax, r_edi, r_edx, r_esi;

    r_edi = 10;
    r_eax = 0;
    r_esi = (int)(&m_Field34);
    do {
        r_edx = *(int*)r_esi;
        if (!r_edx) {
            r_edi = r_eax;
        } else {
            if (r_edx == a1) goto L_31;
        }
        r_eax += 1;
        r_esi += 4;
    } while (r_eax < 10);
    if (r_edi < 10) {
        *(int*)((int)this + (r_edi * 4) + 52) = a1;
    }
L_31:
    return r_eax;
}
