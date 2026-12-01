// verify: python portal/verify.py reports/to_submit/pc_00408CF0.cpp --va 0x00408CF0 --bin pc --match 'sub_00408CF0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00408CF0
// unit: same source as xb 0x000D67F0 (sub_000D67F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00408CF0 (0x000D67F0, 60 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00673C00();
    void sub_00409CF0(int);
};

class Class_00408CF0
{
public:
    void sub_00408CF0(int a1);
};

void Class_00408CF0::sub_00408CF0(int a1)
{
    int r_edi, r_esi;

    r_esi = 0;
    r_edi = (int)this;
L_10:
    if (a1 == ((Object*)r_edi)->sub_00673C00()) {
        if (r_esi < 0) goto L_2D;
        if (r_esi >= 6) goto L_2D;
        ((Object*)r_edi)->sub_00409CF0(0);
    }
L_2D:
    r_esi += 1;
    r_edi += 76;
    if (r_esi < 6) goto L_10;
}
