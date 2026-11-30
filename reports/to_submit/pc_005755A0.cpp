// verify: python portal/verify.py reports/to_submit/pc_005755A0.cpp --va 0x005755A0 --bin pc --match 'sub_005755A0'
// bin: pc
// va: 0x005755A0
// unit: byte twin of xb 0x00166CB0 (sub_00166CB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005755A0 (0x00166CB0, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0041EAA0(int);
};

class Class_005755A0
{
public:
    void sub_005755A0(int a1);
    char m_pad00[0x41C];
    int m_Field41C; // +0x41C
    bool m_Field420; // +0x420
};

void Class_005755A0::sub_005755A0(int a1)
{
    ((Object*)(int)(&a1))->sub_0041EAA0(a1);
    m_Field41C = a1;
    m_Field420 = false;
}
