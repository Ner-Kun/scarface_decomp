// verify: python portal/verify.py reports/to_submit/pc_0051C100.cpp --va 0x0051C100 --bin pc --match 'sub_0051C100' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0051C100
// unit: same source as xb 0x00112FD0 (sub_00112FD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0051C100 (0x00112FD0, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0051C100
{
public:
    int sub_0051C100(int a1);
    char m_pad00[0x78];
    unsigned char m_Field78; // +0x78
    char m_pad79[0x7];
    int m_Field80; // +0x80
};

int Class_0051C100::sub_0051C100(int a1)
{
    m_Field78 &= 254;
    m_Field80 = a1;
    return a1;
}
