// verify: python portal/verify.py reports/to_submit/pc_005A3E90.cpp --va 0x005A3E90 --bin pc --match 'sub_005A3E90' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005A3E90
// unit: same source as xb 0x001936C0 (sub_001936C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005A3E90 (0x001936C0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005A3E90
{
public:
    int sub_005A3E90(int a1, int a2);
};

int Class_005A3E90::sub_005A3E90(int a1, int a2)
{
    return *(int*)((int)this + ((a1 + (a2 * 2) + a2) * 4) + 44) != 0;
}
