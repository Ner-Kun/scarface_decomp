// verify: python portal/verify.py reports/to_submit/pc_0045F3B0.cpp --va 0x0045F3B0 --bin pc --match 'sub_0045F3B0'
// bin: pc
// va: 0x0045F3B0
// unit: byte twin of xb 0x00045710 (sub_00045710): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0045F3B0 (0x00045710, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00685BB0(int);
};

class Class_0045F3B0
{
public:
    void sub_0045F3B0(int a1);
    char m_pad00[0x58];
    int m_Field58; // +0x58
};

void Class_0045F3B0::sub_0045F3B0(int a1)
{
    int t1;

    t1 = m_Field58;
    if (m_Field58) {
        ((Object*)t1)->sub_00685BB0(a1);
        return;
    }
}
