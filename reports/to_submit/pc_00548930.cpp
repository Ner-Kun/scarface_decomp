// verify: python portal/verify.py reports/to_submit/pc_00548930.cpp --va 0x00548930 --bin pc --match 'sub_00548930'
// bin: pc
// va: 0x00548930
// unit: byte twin of xb 0x001392B0 (sub_001392B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0011E660 (Proto 0x0011E660), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00548930 (Proto 0x001392B0, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field138
{
    void sub_004BF5B0(int);
};

class Class_00548930
{
public:
    void sub_00548930(int a1, int a2, int a3);
    char m_pad00[0x138];
    Field138 m_Field138; // +0x138
    char m_pad139[0x3];
    int m_Field13C; // +0x13C
    int m_Field140; // +0x140
    char m_pad144[0x4];
    bool m_Field148; // +0x148
};

void Class_00548930::sub_00548930(int a1, int a2, int a3)
{
    m_Field138.sub_004BF5B0(a1);
    m_Field13C = a2;
    m_Field140 = a3;
    m_Field148 = false;
}
