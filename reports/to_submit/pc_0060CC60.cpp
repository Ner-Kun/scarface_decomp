// verify: python portal/verify.py reports/to_submit/pc_0060CC60.cpp --va 0x0060CC60 --bin pc --match 'sub_0060CC60'
// bin: pc
// va: 0x0060CC60
// unit: same source as xb 0x001F2110 (sub_001F2110): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001B7A20 (Proto 0x001B7A20), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0060CC60 (Proto 0x001F2110, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0075E33C[];

class Class_0060CC60
{
public:
    Class_0060CC60* sub_0060CC60(int a1, int a2);
    void sub_006097C0(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x20];
    float m_Field24; // +0x24
};

Class_0060CC60* Class_0060CC60::sub_0060CC60(int a1, int a2)
{
    sub_006097C0(a1, a2);
    m_Field00 = (int)DAT_0075E33C;
    m_Field24 = 0.0f;
    return this;
}
