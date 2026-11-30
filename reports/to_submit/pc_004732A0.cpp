// verify: python portal/verify.py reports/to_submit/pc_004732A0.cpp --va 0x004732A0 --bin pc --match 'sub_004732A0'
// bin: pc
// va: 0x004732A0
// unit: byte twin of xb 0x00057AD0 (sub_00057AD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004732A0 (0x00057AD0, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00473200(int);
};

class Class_004732A0
{
public:
    void sub_004732A0(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22);
};

void Class_004732A0::sub_004732A0(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22)
{
    ((Object*)(int)this + 132)->sub_00473200((int)(&a1));
}
