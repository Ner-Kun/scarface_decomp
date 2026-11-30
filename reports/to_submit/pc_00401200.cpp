// verify: python portal/verify.py reports/to_submit/pc_00401200.cpp --va 0x00401200 --bin pc --match 'sub_00401200'
// bin: pc
// va: 0x00401200
// unit: byte twin of xb 0x000CA1A0 (sub_000CA1A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00401200 (0x000CA1A0, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080AC04;

class Class_00401200
{
public:
    int sub_00401200(int a1);
    int m_Field00; // +0x00
};

int Class_00401200::sub_00401200(int a1)
{
    int t1;

    t1 = DAT_0080AC04;
    m_Field00 = *(int*)(DAT_0080AC04 + 44) + a1;
    return t1;
}
