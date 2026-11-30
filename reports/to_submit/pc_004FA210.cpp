// verify: python portal/verify.py reports/to_submit/pc_004FA210.cpp --va 0x004FA210 --bin pc --match 'sub_004FA210'
// bin: pc
// va: 0x004FA210
// unit: byte twin of xb 0x000F14C0 (sub_000F14C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004FA210 (0x000F14C0, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004FA210
{
public:
    int sub_004FA210(int a1, int a2);
};

int Class_004FA210::sub_004FA210(int a1, int a2)
{
    *(int*)((int)this + (a1 * 4) + 1244) = a2;
    return a2;
}
