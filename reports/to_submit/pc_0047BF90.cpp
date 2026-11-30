// verify: python portal/verify.py reports/to_submit/pc_0047BF90.cpp --va 0x0047BF90 --bin pc --match 'sub_0047BF90'
// bin: pc
// va: 0x0047BF90
// unit: byte twin of xb 0x00060CA0 (sub_00060CA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0047BF90 (0x00060CA0, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field284
{
    void sub_006EB050(int, int, int, int);
};

class Class_0047BF90
{
public:
    void sub_0047BF90(int a1, int a2, int a3);
    char m_pad00[0x284];
    Field284* m_Field284; // +0x284
};

void Class_0047BF90::sub_0047BF90(int a1, int a2, int a3)
{
    m_Field284->sub_006EB050(a1, a2, a3, 1);
}
