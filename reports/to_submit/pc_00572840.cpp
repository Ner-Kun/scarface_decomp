// verify: python portal/verify.py reports/to_submit/pc_00572840.cpp --va 0x00572840 --bin pc --match 'sub_00572840'
// bin: pc
// va: 0x00572840
// unit: byte twin of xb 0x00164300 (sub_00164300): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00572840 (0x00164300, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0041EAA0(int);
};

class Class_00572840
{
public:
    void sub_00572840(int a1);
    char m_pad00[0x41C];
    int m_Field41C; // +0x41C
};

void Class_00572840::sub_00572840(int a1)
{
    ((Object*)(int)(&a1))->sub_0041EAA0(a1);
    m_Field41C = a1;
}
