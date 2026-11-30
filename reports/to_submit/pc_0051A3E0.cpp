// verify: python portal/verify.py reports/to_submit/pc_0051A3E0.cpp --va 0x0051A3E0 --bin pc --match 'sub_0051A3E0'
// bin: pc
// va: 0x0051A3E0
// unit: byte twin of xb 0x001112D0 (sub_001112D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0051A3E0 (0x001112D0, 55 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field04
{
    bool sub_00449490(int);
};

class Class_0051A3E0
{
public:
    int sub_0051A3E0(int a1);
    int m_Field00; // +0x00
    Field04 m_Field04; // +0x04
    char m_pad05[0x7];
    int m_Field0C; // +0x0C
};

int Class_0051A3E0::sub_0051A3E0(int a1)
{
    if (m_Field04.sub_00449490(a1 + 4)) {
        if (m_Field0C != *(int*)(a1 + 12)) goto L_30;
        if (m_Field00 != *(int*)a1) goto L_30;
        return 1;
    }
L_30:
    return 0;
}
