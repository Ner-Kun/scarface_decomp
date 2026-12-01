// verify: python portal/verify.py reports/to_submit/pc_00518150.cpp --va 0x00518150 --bin pc --match 'sub_00518150' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00518150
// unit: same source as xb 0x0010EFB0 (sub_0010EFB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00518150 (0x0010EFB0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0072FC64[];

class Class_00518150
{
public:
    bool sub_00518150(int a1);
};

bool Class_00518150::sub_00518150(int a1)
{
    int r_ecx, r_edx;
    bool t1;

    r_ecx = (int)this;
    r_edx = r_ecx + 56;
    r_ecx = a1;
    if (!a1) {
        r_ecx = (int)DAT_0072FC64;
    }
    do {
        t1 = *(bool*)r_ecx;
        r_ecx += 1;
        *(bool*)r_edx = t1;
        r_edx += 1;
    } while (t1);
    return t1;
}
