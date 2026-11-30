// verify: python portal/verify.py reports/to_submit/pc_00401490.cpp --va 0x00401490 --bin pc --match 'sub_00401490'
// bin: pc
// va: 0x00401490
// unit: byte twin of xb 0x000CA330 (sub_000CA330): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00401490 (0x000CA330, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080AC04;

class Class_00401490
{
public:
    int sub_00401490();
    int m_Field00; // +0x00
    bool m_Field04; // +0x04
};

int Class_00401490::sub_00401490()
{
    int t1;

    t1 = DAT_0080AC04;
    m_Field00 = *(int*)(DAT_0080AC04 + 44);
    m_Field04 = true;
    return t1;
}
