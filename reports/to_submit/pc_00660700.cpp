// verify: python portal/verify.py reports/to_submit/pc_00660700.cpp --va 0x00660700 --bin pc --match 'sub_00660700'
// bin: pc
// va: 0x00660700
// unit: byte twin of xb 0x00244230 (sub_00244230): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00660700 (0x00244230, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_006610F0(int, int);
};

class Class_00660700
{
public:
    void sub_00660700(int a1, int a2);
};

void Class_00660700::sub_00660700(int a1, int a2)
{
    ((Object*)a2)->sub_006610F0(a1, (int)this);
}
