// verify: python portal/verify.py reports/to_submit/pc_006EB300.cpp --va 0x006EB300 --bin pc --match 'sub_006EB300' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006EB300
// what: Leaves the current entry: moves the stream on past whatever is left of it, then drops back to the entry before.
// how: twin
// unit: same source as xb 0x00240820 (sub_00240820): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_006EB300 (0x00240820, 73 bytes)

struct Source_006EB300
{
    unsigned int sub_0066E150();
    void sub_006EAFA0(unsigned int count);
};

struct Entry_006EB300
{
    int m_Field00;
    unsigned int m_Field04;                        // +0x04
    unsigned int m_Field08;                        // +0x08
    unsigned int m_Field0C;                        // +0x0C
};

class Class_006EB300
{
public:
    void sub_006EB300();
    char m_pad00[0x80];
    Entry_006EB300 m_Entries[32];                  // +0x80
    int m_Index;                                   // +0x280
    Source_006EB300* m_Source;                     // +0x284
};

void Class_006EB300::sub_006EB300()
{
    unsigned int length = m_Entries[m_Index].m_Field0C;
    unsigned int start = m_Entries[m_Index].m_Field08;
    m_Source->sub_006EAFA0(start + length - m_Source->sub_0066E150());
    m_Index--;
}
