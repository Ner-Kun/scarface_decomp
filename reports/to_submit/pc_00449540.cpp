// verify: python portal/verify.py reports/to_submit/pc_00449540.cpp --va 0x00449540 --bin pc --match 'sub_00449540'
// bin: pc
// va: 0x00449540
// unit: byte twin of xb 0x0002FA50 (sub_0002FA50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00449540 (0x0002FA50, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field284
{
    void sub_006EB050(int, int, int, int);
};

class Class_00449540
{
public:
    void sub_00449540(int a1);
    char m_pad00[0x284];
    Field284* m_Field284; // +0x284
};

void Class_00449540::sub_00449540(int a1)
{
    m_Field284->sub_006EB050(a1, 3, 4, 1);
}
