// verify: python portal/verify.py reports/to_submit/pc_004852C0.cpp --va 0x004852C0 --bin pc --match 'sub_004852C0'
// bin: pc
// va: 0x004852C0
// unit: byte twin of xb 0x000C7470 (sub_000C7470): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004852C0 (0x000C7470, 67 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field40
{
    bool sub_00484050();
    int sub_00484060();
    void sub_004844F0();
    bool sub_00484510(int);
};

class Class_004852C0
{
public:
    void sub_004852C0(int a1);
    char m_pad00[0x3C];
    int m_Field3C; // +0x3C
    Field40* m_Field40; // +0x40
    char m_pad44[0x31];
    bool m_Field75; // +0x75
};

void Class_004852C0::sub_004852C0(int a1)
{
    int t3;

    if (!m_Field40->sub_00484050()) goto L_3F;
    m_Field75 = true;
    m_Field40->sub_004844F0();
    t3 = m_Field40->sub_00484060();
    if (!t3) {
        if (m_Field40->sub_00484510(t3)) goto L_38;
    }
    m_Field75 = false;
L_38:
    m_Field3C = 8;
L_3F:
    ;
}
