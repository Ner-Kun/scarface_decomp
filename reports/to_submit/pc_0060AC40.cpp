// verify: python portal/verify.py reports/to_submit/pc_0060AC40.cpp --va 0x0060AC40 --bin pc --match 'sub_0060AC40'
// bin: pc
// va: 0x0060AC40
// unit: byte twin of xb 0x001F0140 (sub_001F0140): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0060AC40 (0x001F0140, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldC8
{
    void sub_004AE130(int, int, int, int);
};

class Class_0060AC40
{
public:
    void sub_0060AC40(int a1, int a2, int a3, int a4);
    void sub_0060A450();
    char m_pad00[0xC8];
    FieldC8* m_FieldC8; // +0xC8
};

void Class_0060AC40::sub_0060AC40(int a1, int a2, int a3, int a4)
{
    if (m_FieldC8) {
        m_FieldC8->sub_004AE130(a1, a2, a3, a4);
        sub_0060A450();
    }
}
