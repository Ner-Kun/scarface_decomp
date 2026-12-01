// verify: python portal/verify.py reports/to_submit/pc_0041EAC0.cpp --va 0x0041EAC0 --bin pc --match 'sub_0041EAC0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0041EAC0
// unit: same source as xb 0x000F1830 (sub_000F1830): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000DDFF0 (Proto 0x000DDFF0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0041EAC0 (Proto 0x000F1830, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0072FC64[];

class Class_0041EAC0
{
public:
    Class_0041EAC0* sub_0041EAC0(int a1);
};

Class_0041EAC0* Class_0041EAC0::sub_0041EAC0(int a1)
{
    int r_edi, r_esi;
    bool t1;

    r_esi = a1;
    if (!a1) {
        r_esi = (int)DAT_0072FC64;
    }
    r_edi = (int)this;
    do {
        t1 = *(bool*)r_esi;
        r_esi += 1;
        *(bool*)r_edi = t1;
        r_edi += 1;
    } while (t1);
    return this;
}
