// verify: python portal/verify.py reports/to_submit/pc_00575670.cpp --va 0x00575670 --bin pc --match 'sub_00575670'
// bin: pc
// va: 0x00575670
// unit: byte twin of xb 0x00166D80 (sub_00166D80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00575670 (0x00166D80, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0058BA40();
    int sub_0060D710();
};

class Class_00575670
{
public:
    int sub_00575670(int a1);
};

int Class_00575670::sub_00575670(int a1)
{
    int t1;

    t1 = ((Object*)(int)this + 684)->sub_0058BA40();
    if (t1) {
        if (((Object*)t1)->sub_0060D710() != a1) goto L_24;
        return 1;
    }
L_24:
    return 0;
}
