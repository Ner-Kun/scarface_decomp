// verify: python portal/verify.py reports/to_submit/pc_00486D10.cpp --va 0x00486D10 --bin pc --match 'sub_00486D10' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00486D10
// unit: same source as xb 0x000C8EA0 (sub_000C8EA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00486D10 (0x000C8EA0, 83 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field40
{
    bool sub_00484050();
    bool sub_00484510(int);
    void sub_00484920();
    void sub_00484990(int, int);
};

class Class_00486D10
{
public:
    void sub_00486D10(int a1);
    int sub_00486930(int);
    char m_pad00[0x3C];
    int m_Field3C; // +0x3C
    Field40* m_Field40; // +0x40
    int m_Field44; // +0x44
    char m_pad48[0x20];
    int m_Field68; // +0x68
};

void Class_00486D10::sub_00486D10(int a1)
{
    if (m_Field40->sub_00484510(m_Field68)) {
        if (!m_Field40->sub_00484050()) goto L_4F;
        if (!m_Field44) {
            m_Field44 = sub_00486930(0);
        }
        m_Field40->sub_00484920();
        m_Field40->sub_00484990(m_Field68, 0);
    }
    m_Field3C = 9;
L_4F:
    ;
}
