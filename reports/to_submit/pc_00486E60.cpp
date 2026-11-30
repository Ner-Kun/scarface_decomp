// verify: python portal/verify.py reports/to_submit/pc_00486E60.cpp --va 0x00486E60 --bin pc --match 'sub_00486E60'
// bin: pc
// va: 0x00486E60
// unit: byte twin of xb 0x000C8FF0 (sub_000C8FF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00486E60 (0x000C8FF0, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field40
{
    bool sub_00484050();
    void sub_00484920();
};

class Class_00486E60
{
public:
    void sub_00486E60(int a1);
    int sub_00486930(int);
    char m_pad00[0x3C];
    int m_Field3C; // +0x3C
    Field40* m_Field40; // +0x40
    int m_Field44; // +0x44
};

void Class_00486E60::sub_00486E60(int a1)
{
    if (m_Field40->sub_00484050()) {
        m_Field44 = sub_00486930(0);
        m_Field40->sub_00484920();
        m_Field3C = 14;
    }
}
