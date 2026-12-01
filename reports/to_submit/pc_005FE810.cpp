// verify: python portal/verify.py reports/to_submit/pc_005FE810.cpp --va 0x005FE810 --bin pc --match 'sub_005FE810' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005FE810
// unit: same source as xb 0x001E5370 (sub_001E5370): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005FE810 (0x001E5370, 91 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005F74F0();
};

class Class_005FE810
{
public:
    int sub_005FE810();
    char m_pad00[0x78];
    int m_Field78; // +0x78
    char m_pad7C[0x30];
    int m_FieldAC; // +0xAC
};

int Class_005FE810::sub_005FE810()
{
    int local_4, r_ebx, r_edi, r_esi, t1, t4;

    r_ebx = 0;
    r_esi = 0;
    t1 = m_FieldAC;
    r_ebx |= -1;
    local_4 = 0;
    if (t1 <= 0) goto L_54;
    r_edi = (int)(&m_Field78);
L_20:
    if (!(*(int*)(*(int*)r_edi + 22) & 127)) {
        if (r_ebx != -1) {
            if (((Object*)*(int*)r_edi)->sub_005F74F0() >= local_4) goto L_45;
        }
        r_ebx = r_esi;
        local_4 = ((Object*)*(int*)r_edi)->sub_005F74F0();
    }
L_45:
    t4 = m_FieldAC;
    r_esi += 1;
    r_edi += 4;
    if (r_esi < t4) goto L_20;
L_54:
    return r_ebx;
}
