// verify: python portal/verify.py reports/to_submit/pc_004E0530.cpp --va 0x004E0530 --bin pc --match 'sub_004E0530' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004E0530
// unit: same source as xb 0x000BC3B0 (sub_000BC3B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004E0530 (0x000BC3B0, 73 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0041FE50();
};

class Class_004E0530
{
public:
    void sub_004E0530(int a1, int a2);
    void sub_004DCBF0(int, int);
    void sub_004DFAB0(int);
    int m_Field00; // +0x00
    char m_pad04[0x4];
    int m_Field08; // +0x08
    char m_pad0C[0x4];
    int m_Field10; // +0x10
    int m_Field14; // +0x14
};

void Class_004E0530::sub_004E0530(int a1, int a2)
{
    int t2;

    if (a1) {
        m_Field14 = *(int*)(a1 + 12);
        sub_004DCBF0(a1, a2);
        t2 = m_Field00;
        if (!m_Field00) goto L_44;
        if (!*(bool*)(a1 + 16)) goto L_44;
        m_Field08 = *(int*)(((Object*)*(int*)t2)->sub_0041FE50() + 44);
        sub_004DFAB0(m_Field10);
    }
L_44:
    ;
}
