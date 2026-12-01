// verify: python portal/verify.py reports/to_submit/pc_00440CA0.cpp --va 0x00440CA0 --bin pc --match 'sub_00440CA0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00440CA0
// unit: same source as xb 0x000CE570 (sub_000CE570): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00440CA0 (0x000CE570, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_0047E780(int);

class Class_00440CA0
{
public:
    void sub_00440CA0(int a1);
    char m_pad00[0x8];
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
};

void Class_00440CA0::sub_00440CA0(int a1)
{
    int t1, t2;

    t1 = sub_0047E780(a1);
    t2 = m_Field08;
    if ((unsigned int)m_Field08 < (unsigned int)m_Field0C) {
        m_Field08 = t2 + 2;
        if (!t2) goto L_27;
        *(unsigned short*)t2 = (unsigned short)t1;
    }
L_27:
    ;
}
