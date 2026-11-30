// verify: python portal/verify.py reports/to_submit/pc_00442A50.cpp --va 0x00442A50 --bin pc --match 'sub_00442A50'
// bin: pc
// va: 0x00442A50
// unit: byte twin of xb 0x00029E20 (sub_00029E20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00442A50 (0x00029E20, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field30
{
    int sub_004C03C0();
    int sub_0051EBA0();
};

extern "C" void __cdecl sub_00442960(int, int, int, int);

class Class_00442A50
{
public:
    void sub_00442A50(int a1);
    char m_pad00[0x30];
    Field30 m_Field30; // +0x30
};

void Class_00442A50::sub_00442A50(int a1)
{
    int t1, t2;

    t1 = m_Field30.sub_0051EBA0();
    t2 = m_Field30.sub_004C03C0();
    sub_00442960(t1, t2, (t2 - t1) >> 2, a1);
}
