// verify: python portal/verify.py reports/to_submit/pc_00636970.cpp --va 0x00636970 --bin pc --match 'sub_00636970'
// bin: pc
// va: 0x00636970
// unit: byte twin of xb 0x00217630 (sub_00217630): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00636970 (0x00217630, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004D0E60(int, int);
    void sub_004D0EA0(int, int);
};

class Class_00636970
{
public:
    void sub_00636970(int a1);
    char m_pad00[0xC4];
    int m_FieldC4; // +0xC4
};

void Class_00636970::sub_00636970(int a1)
{
    ((Object*)m_FieldC4 + 72)->sub_004D0E60(a1, 0);
    ((Object*)m_FieldC4 + 72)->sub_004D0EA0(a1, 0x3C23D70A);
}
