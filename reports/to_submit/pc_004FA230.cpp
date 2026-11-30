// verify: python portal/verify.py reports/to_submit/pc_004FA230.cpp --va 0x004FA230 --bin pc --match 'sub_004FA230'
// bin: pc
// va: 0x004FA230
// unit: byte twin of xb 0x000F14E0 (sub_000F14E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004FA230 (0x000F14E0, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004FA230
{
public:
    int sub_004FA230(int a1);
};

int Class_004FA230::sub_004FA230(int a1)
{
    return *(int*)((int)this + (a1 * 4) + 1244);
}
