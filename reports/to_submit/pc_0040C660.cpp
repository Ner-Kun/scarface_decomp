// verify: python portal/verify.py reports/to_submit/pc_0040C660.cpp --va 0x0040C660 --bin pc --match 'sub_0040C660'
// bin: pc
// va: 0x0040C660
// unit: byte twin of xb 0x000D9780 (sub_000D9780): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0040C660 (0x000D9780, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00410B50();
};

extern "C" void __cdecl sub_0043CE70(int);

class Class_0040C660
{
public:
    void sub_0040C660();
    char m_pad00[0x228];
    int m_Field228; // +0x228
};

void Class_0040C660::sub_0040C660()
{
    int t1;

    t1 = m_Field228;
    if (m_Field228) {
        ((Object*)t1)->sub_00410B50();
        sub_0043CE70(t1);
        m_Field228 = 0;
    }
}
