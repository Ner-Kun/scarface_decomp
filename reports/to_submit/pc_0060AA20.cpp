// verify: python portal/verify.py reports/to_submit/pc_0060AA20.cpp --va 0x0060AA20 --bin pc --match 'sub_0060AA20'
// bin: pc
// va: 0x0060AA20
// unit: byte twin of xb 0x001EFEE0 (sub_001EFEE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0060AA20 (0x001EFEE0, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldC8
{
    void sub_004ACD90();
};

class Class_0060AA20
{
public:
    void sub_0060AA20();
    void sub_0060A450();
    char m_pad00[0xC8];
    FieldC8* m_FieldC8; // +0xC8
};

void Class_0060AA20::sub_0060AA20()
{
    if (m_FieldC8) {
        m_FieldC8->sub_004ACD90();
        sub_0060A450();
        return;
    }
}
