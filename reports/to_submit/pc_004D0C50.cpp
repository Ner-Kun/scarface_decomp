// verify: python portal/verify.py reports/to_submit/pc_004D0C50.cpp --va 0x004D0C50 --bin pc --match 'sub_004D0C50'
// bin: pc
// va: 0x004D0C50
// unit: byte twin of xb 0x000AB520 (sub_000AB520): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D0C50 (0x000AB520, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00408CD0(int);
    void sub_0051EBA0();
};

class Class_004D0C50
{
public:
    void sub_004D0C50(int a1);
};

void Class_004D0C50::sub_004D0C50(int a1)
{
    ((Object*)((Object*)(int)this + 684)->sub_00408CD0(a1))->sub_0051EBA0();
}
