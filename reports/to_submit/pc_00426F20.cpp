// verify: python portal/verify.py reports/to_submit/pc_00426F20.cpp --va 0x00426F20 --bin pc --match 'sub_00426F20' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00426F20
// unit: same source as xb 0x000189A0 (sub_000189A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00018750 (Proto 0x00018750), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00426F20 (Proto 0x000189A0, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00426F20
{
public:
    int sub_00426F20();
};

int Class_00426F20::sub_00426F20()
{
    int r_eax, r_ecx;

    r_ecx = (int)this;
    r_eax = 0;
    if (*(bool*)(r_ecx + 8)) {
        r_ecx = *(int*)r_ecx;
        r_ecx = *(int*)(r_ecx + 4);
    } else {
        r_ecx = *(int*)(*(int*)r_ecx + 32);
    }
    if (r_ecx) {
        if (*(unsigned short*)r_ecx != 5) goto L_21;
        r_eax = r_ecx;
    }
L_21:
    return r_eax;
}
