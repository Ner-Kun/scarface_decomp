// verify: python portal/verify.py reports/to_submit/pc_004AE760.cpp --va 0x004AE760 --bin pc --match 'sub_004AE760'
// bin: pc
// va: 0x004AE760
// unit: byte twin of xb 0x00089D50 (sub_00089D50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004AE760 (0x00089D50, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field108
{
    void sub_004DDF60(int, int);
};

class Class_004AE760
{
public:
    void sub_004AE760(int a1);
    void sub_004AE220();
    char m_pad00[0x108];
    Field108 m_Field108; // +0x108
};

void Class_004AE760::sub_004AE760(int a1)
{
    m_Field108.sub_004DDF60(a1, 0);
    sub_004AE220();
}
