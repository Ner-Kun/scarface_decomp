// verify: python portal/verify.py reports/to_submit/pc_006EB110.cpp --va 0x006EB110 --bin pc --match 'sub_006EB110' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006EB110
// what: Says whether the stream's current position is still inside the current entry's range (only when that entry has data).
// how: twin
// unit: same source as xb 0x00240630 (sub_00240630): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_006EB110 (0x00240630, 59 bytes)

struct Source_006EB110
{
    unsigned int sub_0066E150();
};

struct Entry_006EB110
{
    int m_Field00;
    unsigned int m_Field04;                        // +0x04
    unsigned int m_Field08;                        // +0x08
    unsigned int m_Field0C;                        // +0x0C
};

class Class_006EB110
{
public:
    int sub_006EB110();
    char m_pad00[0x80];
    Entry_006EB110 m_Entries[32];                  // +0x80
    int m_Index;                                   // +0x280
    Source_006EB110* m_Source;                     // +0x284
};

int Class_006EB110::sub_006EB110()
{
    Entry_006EB110* e = &m_Entries[m_Index];
    if (e->m_Field08 > e->m_Field04) {
        if (m_Source->sub_0066E150() < e->m_Field0C + e->m_Field08)
            return 1;
    }
    return 0;
}
