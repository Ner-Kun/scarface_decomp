// verify: python portal/verify.py reports/to_submit/pc_0055BA40.cpp --va 0x0055BA40 --bin pc --match 'sub_0055BA40' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0055BA40
// unit: same source as xb 0x0014CBD0 (sub_0014CBD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00130340 (Proto 0x00130340), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0055BA40 (Proto 0x0014CBD0, 140 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_0055AA50(int);
};

class Class_0055BA40
{
public:
    int sub_0055BA40(int a1, int a2, int a3, bool a4);
    char m_pad00[0x20];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
};

int Class_0055BA40::sub_0055BA40(int a1, int a2, int a3, bool a4)
{
    int local_4, r_ebp, r_ebx, r_edi, r_esi, t3;

    r_ebp = m_Field20;
    r_edi = 0;
    local_4 = (int)this;
    if (r_ebp == m_Field24) goto L_84;
    r_ebx = a1;
L_20:
    if (r_edi >= a2) goto L_82;
    r_esi = *(int*)r_ebp;
    r_esi += 12;
    if (!((Object*)r_esi)->sub_0055AA50(a3)) goto L_74;
    if (!a4) {
        *(int*)(r_ebx + (r_edi * 4)) = r_esi;
        r_edi += 1;
        goto L_74;
    }
    r_esi = *(int*)(*(int*)r_ebp + 44);
    if (!r_esi) goto L_74;
L_54:
    if (r_edi < a2) {
        if (((Object*)r_esi)->sub_0055AA50(a3)) {
            *(int*)(r_ebx + (r_edi * 4)) = r_esi;
            r_edi += 1;
        }
        r_esi = *(int*)r_esi;
        if (r_esi) goto L_54;
    }
L_74:
    t3 = *(int*)(local_4 + 36);
    r_ebp += 4;
    if (r_ebp != t3) goto L_20;
L_82:
L_84:
    return r_edi;
}
