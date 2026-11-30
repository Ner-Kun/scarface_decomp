// verify: python portal/verify.py reports/to_submit/pc_00403460.cpp --va 0x00403460 --bin pc --match 'sub_00403460'
// bin: pc
// va: 0x00403460
// unit: byte twin of xb 0x000D0590 (sub_000D0590): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00403460 (0x000D0590, 97 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field178
{
    void sub_0040AAE0(int);
};

struct Field17C
{
    void sub_004352B0(int, int);
    int sub_00435360();
};

struct Field50
{
    bool sub_00572C30();
};

class Class_00403460
{
public:
    void sub_00403460(int a1);
    char m_pad00[0x50];
    Field50* m_Field50; // +0x50
    char m_pad54[0x124];
    Field178* m_Field178; // +0x178
    Field17C* m_Field17C; // +0x17C
    char m_pad180[0x4];
    int m_Field184; // +0x184
};

void Class_00403460::sub_00403460(int a1)
{
    int t1;

    if (a1 != 1) goto L_56;
    if (m_Field17C) {
        t1 = m_Field17C->sub_00435360();
        if (!t1) goto L_26;
        if (*(int*)(t1 + 52) == 2) goto L_56;
    }
L_26:
    if (!m_Field50->sub_00572C30()) {
        if (m_Field178) {
            m_Field178->sub_0040AAE0(0);
        }
        if (!m_Field17C) goto L_56;
        m_Field17C->sub_004352B0(1, 0);
    }
L_56:
    m_Field184 = a1;
}
