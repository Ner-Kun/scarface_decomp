// verify: python portal/verify.py reports/to_submit/pc_004021D0.cpp --va 0x004021D0 --bin pc --match 'sub_004021D0'
// bin: pc
// va: 0x004021D0
// unit: byte twin of xb 0x000CF840 (sub_000CF840): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004021D0 (0x000CF840, 92 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field178
{
    void sub_00573270(int);
};

struct Field17C
{
    void sub_004352B0(int, int);
};

struct Field50
{
    bool sub_00572890();
};

class Class_004021D0
{
public:
    bool sub_004021D0(int a1);
    char m_pad00[0x50];
    Field50* m_Field50; // +0x50
    char m_pad54[0x124];
    Field178* m_Field178; // +0x178
    Field17C* m_Field17C; // +0x17C
};

bool Class_004021D0::sub_004021D0(int a1)
{
    int r_edi;
    Field178* t1;

    t1 = m_Field178;
    if (m_Field178) {
        r_edi = a1;
        if (a1 == *(int*)((int)t1 + 360)) goto L_55;
        if (!(*(int*)((int)t1 + 556) & 1)) goto L_55;
        if (m_Field50->sub_00572890()) goto L_55;
        if (m_Field17C) {
            m_Field17C->sub_004352B0(1, 0);
        }
        m_Field178->sub_00573270(r_edi);
        return true;
    }
L_55:
    return false;
}
