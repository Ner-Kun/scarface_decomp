// verify: python portal/verify.py reports/to_submit/pc_00436660.cpp --va 0x00436660 --bin pc --match 'sub_00436660' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00436660
// unit: same source as xb 0x000EA400 (sub_000EA400): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00436660 (0x000EA400, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00436660
{
public:
    void sub_00436660();
    char m_pad00[0x6C];
    int m_Field6C; // +0x6C
    char m_pad70[0x105];
    bool m_Field175; // +0x175
};

void Class_00436660::sub_00436660()
{
    int r_eax;

    r_eax = m_Field175;
    if ((unsigned char)r_eax) {
        m_Field6C = 2;
        m_Field175 = false;
    }
}
