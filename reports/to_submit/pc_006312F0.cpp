// verify: python portal/verify.py reports/to_submit/pc_006312F0.cpp --va 0x006312F0 --bin pc --match 'sub_006312F0'
// bin: pc
// va: 0x006312F0
// unit: byte twin of xb 0x002127C0 (sub_002127C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0004D5C0 (0x0004D5C0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006312F0 (0x002127C0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field20
{
    void sub_004BD240();
};

class Class_006312F0
{
public:
    void sub_006312F0();
    char m_pad00[0x20];
    Field20* m_Field20; // +0x20
};

void Class_006312F0::sub_006312F0()
{
    m_Field20->sub_004BD240();
}
