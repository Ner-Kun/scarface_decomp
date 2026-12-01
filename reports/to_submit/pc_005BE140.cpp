// verify: python portal/verify.py reports/to_submit/pc_005BE140.cpp --va 0x005BE140 --bin pc --match 'sub_005BE140' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005BE140
// unit: same source as xb 0x001BB240 (sub_001BB240): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001885F0 (Proto 0x001885F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005BE140 (Proto 0x001BB240, 73 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field13C
{
    int sub_005DBF80(int);
};

struct Object
{
    int sub_004979A0();
};

class Class_005BE140
{
public:
    bool sub_005BE140();
    char m_pad00[0x13C];
    Field13C* m_Field13C; // +0x13C
};

bool Class_005BE140::sub_005BE140()
{
    int r_ebx, r_esi;

    r_ebx = ((Object*)m_Field13C->sub_005DBF80(0))->sub_004979A0();
    r_esi = 1;
L_20:
    if (r_ebx == ((Object*)m_Field13C->sub_005DBF80(r_esi))->sub_004979A0()) {
        r_esi += 1;
        if (r_esi < 5) goto L_20;
        return true;
    }
    return false;
}
