// verify: python portal/verify.py reports/to_submit/pc_005CC150.cpp --va 0x005CC150 --bin pc --match 'sub_005CC150' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005CC150
// unit: same source as xb 0x0019F7A0 (sub_0019F7A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005CC150 (0x0019F7A0, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005CC150
{
public:
    int sub_005CC150(int a1);
    char m_pad00[0x60];
    bool m_Field60; // +0x60
};

int Class_005CC150::sub_005CC150(int a1)
{
    int r_eax;

    r_eax = 1;
    if (1 & m_Field60) {
        if (*(int*)((int)this + (a1 * 4) + 104)) goto L_1C;
    }
    r_eax = 0;
L_1C:
    return r_eax;
}
