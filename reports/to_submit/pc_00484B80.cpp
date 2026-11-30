// verify: python portal/verify.py reports/to_submit/pc_00484B80.cpp --va 0x00484B80 --bin pc --match 'sub_00484B80'
// bin: pc
// va: 0x00484B80
// unit: byte twin of xb 0x000C6D30 (sub_000C6D30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00484B80 (0x000C6D30, 58 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field5C
{
    void sub_00483540();
    bool sub_00483650(int);
    int sub_00483680(int);
};

class Class_00484B80
{
public:
    void sub_00484B80();
    char m_pad00[0x5C];
    Field5C* m_Field5C; // +0x5C
    int m_Field60; // +0x60
    char m_pad64[0x8];
    int m_Field6C; // +0x6C
    char m_Field70; // +0x70
};

void Class_00484B80::sub_00484B80()
{
    int t3;

    if (m_Field5C->sub_00483650(m_Field70)) {
        m_Field60 = 0;
        t3 = m_Field5C->sub_00483680(m_Field70);
        m_Field6C = t3;
        if (!t3) goto L_38;
        m_Field5C->sub_00483540();
        return;
    }
L_38:
    ;
}
