// verify: python portal/verify.py reports/to_submit/pc_00401270.cpp --va 0x00401270 --bin pc --match 'sub_00401270' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00401270
// unit: byte twin of xb 0x000CA200 (sub_000CA200): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00401270 (0x000CA200, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080AC04;

class Class_00401270
{
public:
    int sub_00401270(int a1);
    int m_Field00; // +0x00
    bool m_Field04; // +0x04
};

int Class_00401270::sub_00401270(int a1)
{
    int t1;

    t1 = DAT_0080AC04;
    m_Field00 = *(int*)(DAT_0080AC04 + 44) - a1;
    m_Field04 = true;
    return t1;
}
