// verify: python portal/verify.py reports/to_submit/pc_00484990.cpp --va 0x00484990 --bin pc --match 'sub_00484990' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00484990
// unit: same source as xb 0x000C6B40 (sub_000C6B40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000B8E90 (Proto 0x000B8E90), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00484990 (Proto 0x000C6B40, 73 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field5C
{
    void sub_00483C50(int);
    void sub_00483CF0(int, int, int, int);
};

class Class_00484990
{
public:
    void sub_00484990(bool a1, bool a2);
    int sub_00484600();
    char m_pad00[0x5C];
    Field5C* m_Field5C; // +0x5C
    int m_Field60; // +0x60
    int m_Field64; // +0x64
    char m_pad68[0x8];
    char m_Field70; // +0x70
    char m_Field71; // +0x71
};

void Class_00484990::sub_00484990(bool a1, bool a2)
{
    m_Field70 = a1;
    if (!a2) {
        m_Field5C->sub_00483C50(0);
        m_Field60 = 2;
        m_Field71 = 0;
        m_Field5C->sub_00483CF0(m_Field70, m_Field71, m_Field64, sub_00484600());
    }
}
