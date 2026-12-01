// verify: python portal/verify.py reports/to_submit/pc_005181F0.cpp --va 0x005181F0 --bin pc --match 'sub_005181F0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005181F0
// unit: same source as xb 0x0010F020 (sub_0010F020): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005181F0 (0x0010F020, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0072FC64[];

class Class_005181F0
{
public:
    bool sub_005181F0(int a1);
};

bool Class_005181F0::sub_005181F0(int a1)
{
    int r_ecx, r_edx;
    bool t1;

    r_ecx = (int)this;
    r_edx = r_ecx + 60;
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
