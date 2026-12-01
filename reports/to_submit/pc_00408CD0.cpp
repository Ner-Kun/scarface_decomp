// verify: python portal/verify.py reports/to_submit/pc_00408CD0.cpp --va 0x00408CD0 --bin pc --match 'sub_00408CD0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00408CD0
// unit: same source as xb 0x000D67E0 (sub_000D67E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00408CD0 (0x000D67E0, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00408CD0
{
public:
    int sub_00408CD0(int a1);
};

int Class_00408CD0::sub_00408CD0(int a1)
{
    return (a1 * 76) + (int)this;
}
