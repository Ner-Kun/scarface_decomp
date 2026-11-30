// verify: python portal/verify.py reports/to_submit/pc_0060A740.cpp --va 0x0060A740 --bin pc --match 'sub_0060A740'
// bin: pc
// va: 0x0060A740
// unit: byte twin of xb 0x001EFC10 (sub_001EFC10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0060A740 (0x001EFC10, 59 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldC8
{
    void sub_004AD140(int);
};

class Class_0060A740
{
public:
    void sub_0060A740(int a1);
    int sub_0060A450();
    char m_pad00[0xC8];
    FieldC8* m_FieldC8; // +0xC8
    char m_padCC[0x8];
    unsigned short m_FieldD4; // +0xD4
};

void Class_0060A740::sub_0060A740(int a1)
{
    int t2;

    if (m_FieldC8) {
        m_FieldC8->sub_004AD140(a1);
        t2 = sub_0060A450();
        m_FieldD4 = (unsigned short)a1;
        return;
    }
    m_FieldD4 = (unsigned short)a1;
}
