// verify: python portal/verify.py reports/to_submit/pc_00571920.cpp --va 0x00571920 --bin pc --match 'sub_00571920'
// bin: pc
// va: 0x00571920
// unit: byte twin of xb 0x001635B0 (sub_001635B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00571920 (0x001635B0, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field1AC
{
    void sub_00405460(int, int, int, int, int, int, int);
};

class Class_00571920
{
public:
    void sub_00571920(int a1, int a2, int a3, int a4);
    char m_pad00[0x1AC];
    Field1AC* m_Field1AC; // +0x1AC
};

void Class_00571920::sub_00571920(int a1, int a2, int a3, int a4)
{
    if (m_Field1AC) {
        m_Field1AC->sub_00405460(a1, a2, a3, 1, a4, 0, 0);
    }
}
