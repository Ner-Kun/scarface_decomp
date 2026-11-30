// verify: python portal/verify.py reports/to_submit/pc_00639CB0.cpp --va 0x00639CB0 --bin pc --match 'sub_00639CB0'
// bin: pc
// va: 0x00639CB0
// unit: byte twin of xb 0x0021AA10 (sub_0021AA10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00639CB0 (0x0021AA10, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00639610();
};

class Class_00639CB0
{
public:
    void sub_00639CB0();
    char m_pad00[0xC4];
    int m_FieldC4; // +0xC4
};

void Class_00639CB0::sub_00639CB0()
{
    int t1;

    t1 = m_FieldC4;
    if (m_FieldC4) {
        ((Object*)t1)->sub_00639610();
        return;
    }
}
