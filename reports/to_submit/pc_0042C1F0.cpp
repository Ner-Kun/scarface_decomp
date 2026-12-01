// verify: python portal/verify.py reports/to_submit/pc_0042C1F0.cpp --va 0x0042C1F0 --bin pc --match 'sub_0042C1F0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0042C1F0
// unit: same source as xb 0x0001DFA0 (sub_0001DFA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0042C1F0 (0x0001DFA0, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00806BE8;
extern "C" int __cdecl sub_0042DB20(void);

class Class_0042C1F0
{
public:
    void sub_0042C1F0();
    char m_pad00[0x20];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
    char m_pad28[0x2];
    bool m_Field2A; // +0x2A
};

void Class_0042C1F0::sub_0042C1F0()
{
    int r_eax;

    r_eax = m_Field2A;
    if (!((unsigned char)r_eax)) {
        r_eax = DAT_00806BE8;
        m_Field24 = r_eax;
        m_Field20 = 0;
        r_eax = DAT_00806BE8;
        if (r_eax) {
            *(int*)(r_eax + 32) = (int)this;
        }
        DAT_00806BE8 = (int)this;
        m_Field2A = true;
        sub_0042DB20();
    }
    return;
}
