// verify: python portal/verify.py reports/to_submit/pc_00484FE0.cpp --va 0x00484FE0 --bin pc --match 'sub_00484FE0'
// bin: pc
// va: 0x00484FE0
// unit: byte twin of xb 0x000C7150 (sub_000C7150): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00484FE0 (0x000C7150, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field40
{
    int sub_00484060();
    void sub_004844F0();
    bool sub_00484510(int);
};

class Class_00484FE0
{
public:
    bool sub_00484FE0();
    char m_pad00[0x40];
    Field40* m_Field40; // +0x40
    char m_pad44[0x31];
    bool m_Field75; // +0x75
};

bool Class_00484FE0::sub_00484FE0()
{
    int t2;

    m_Field75 = true;
    m_Field40->sub_004844F0();
    t2 = m_Field40->sub_00484060();
    if (!t2) {
        if (m_Field40->sub_00484510(t2)) goto L_2C;
    }
    m_Field75 = false;
L_2C:
    return m_Field75;
}
