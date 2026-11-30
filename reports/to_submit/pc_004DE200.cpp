// verify: python portal/verify.py reports/to_submit/pc_004DE200.cpp --va 0x004DE200 --bin pc --match 'sub_004DE200'
// bin: pc
// va: 0x004DE200
// unit: byte twin of xb 0x000B9560 (sub_000B9560): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DE200 (0x000B9560, 64 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    int sub_004C9290(int);
};

class Class_004DE200
{
public:
    void sub_004DE200(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    char m_pad08[0xC];
    int m_Field14; // +0x14
    char m_pad18[0x4];
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
};

void Class_004DE200::sub_004DE200(int a1)
{
    int t2, t3, t4, t6;

    m_Field14 = a1;
    if (!a1) goto L_3C;
    t2 = m_Field04;
    t3 = ((Object*)a1)->sub_004C9290(m_Field00);
    m_Field04 = t3;
    if (t3 >= 0) {
        if (t3 == t2) goto L_3B;
        t4 = m_Field1C;
        if (m_Field1C) {
            ((Object*)t4)->vfunc_00();
        }
        t6 = m_Field20;
        if (!m_Field20) goto L_3B;
        ((Object*)t6)->vfunc_00();
    }
L_3B:
L_3C:
    ;
}
