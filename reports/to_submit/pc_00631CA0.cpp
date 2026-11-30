// verify: python portal/verify.py reports/to_submit/pc_00631CA0.cpp --va 0x00631CA0 --bin pc --match 'sub_00631CA0'
// bin: pc
// va: 0x00631CA0
// unit: byte twin of xb 0x00212EF0 (sub_00212EF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00631CA0 (0x00212EF0, 80 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldA0
{
    void sub_004BE7A0();
    void sub_004BE7E0();
    bool sub_004BE900(int, int);
};

struct Object
{
    bool sub_004BE660();
};

class Class_00631CA0
{
public:
    void sub_00631CA0(int a1, int a2);
    char m_pad00[0x74];
    int m_Field74; // +0x74
    char m_pad78[0x28];
    FieldA0 m_FieldA0; // +0xA0
};

void Class_00631CA0::sub_00631CA0(int a1, int a2)
{
    int t1;

    t1 = m_Field74;
    if (m_Field74) {
        if (*(int*)t1 == 4) goto L_40;
        if (!((Object*)t1)->sub_004BE660()) goto L_40;
        if (!m_FieldA0.sub_004BE900(a1, a2)) goto L_40;
        m_FieldA0.sub_004BE7A0();
        return;
    }
L_40:
    m_FieldA0.sub_004BE7E0();
}
