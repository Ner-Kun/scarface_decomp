// verify: python portal/verify.py reports/to_submit/pc_005F1740.cpp --va 0x005F1740 --bin pc --match 'sub_005F1740' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005F1740
// unit: same source as xb 0x001D81B0 (sub_001D81B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005F1740 (0x001D81B0, 54 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0049AC60(void);
extern "C" void __cdecl sub_0049AC90(int);

class Class_005F1740
{
public:
    void sub_005F1740();
};

void Class_005F1740::sub_005F1740()
{
    int r_ecx, t1;

    r_ecx = (int)this;
    *(bool*)(r_ecx + 62) = false;
    *(bool*)(r_ecx + 64) = true;
    if (!*(int*)(r_ecx + 52)) {
        t1 = *(int*)(r_ecx + 48);
        if (!*(int*)(r_ecx + 48)) goto L_1D;
        *(int*)(r_ecx + 52) = t1;
        *(bool*)(r_ecx + 63) = true;
    }
L_1D:
    *(int*)(r_ecx + 48) = 0;
    sub_0049AC90(500);
    sub_0049AC60();
}
