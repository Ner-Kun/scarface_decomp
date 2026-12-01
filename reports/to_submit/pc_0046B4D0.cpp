// verify: python portal/verify.py reports/to_submit/pc_0046B4D0.cpp --va 0x0046B4D0 --bin pc --match 'sub_0046B4D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0046B4D0
// unit: same source as xb 0x0004FA00 (sub_0004FA00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0046B4D0 (0x0004FA00, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004700D0();
};

class Class_0046B4D0
{
public:
    int sub_0046B4D0();
};

int Class_0046B4D0::sub_0046B4D0()
{
    int r_eax, r_ecx;

    r_ecx = (int)this;
    r_eax = *(bool*)(r_ecx + 68);
    if ((unsigned char)r_eax) {
        r_eax = *(int*)(r_ecx + 4);
        if (!r_eax) goto L_12;
        r_ecx = r_eax;
        goto L_14;
    }
L_12:
    r_ecx = *(int*)r_ecx;
L_14:
    if (r_ecx) {
        return ((Object*)r_ecx)->sub_004700D0();
    }
    r_eax = 0;
    return r_eax;
}
