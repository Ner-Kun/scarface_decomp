// verify: python portal/verify.py reports/to_submit/pc_0051BEF0.cpp --va 0x0051BEF0 --bin pc --match 'sub_0051BEF0'
// bin: pc
// va: 0x0051BEF0
// unit: byte twin of xb 0x00112E60 (sub_00112E60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

struct Manager
{
    void sub_0051B880(void* object, int a1);
};

extern "C" Manager* DAT_008239E8;

class Class_0051BEF0
{
public:
    void sub_0051BEF0(int a1);

    char m_pad00[0x74];
    int m_flags; // +0x74
};

// Passes itself to the manager unless all of flag bits 4-10 are set.
void Class_0051BEF0::sub_0051BEF0(int a1)
{
    if ((m_flags & 0x7F0) != 0x7F0)
        DAT_008239E8->sub_0051B880(this, a1);
}
