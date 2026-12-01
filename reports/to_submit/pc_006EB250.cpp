// verify: python portal/verify.py reports/to_submit/pc_006EB250.cpp --va 0x006EB250 --bin pc --match 'sub_006EB250' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006EB250
// unit: same source as xb 0x00240770 (sub_00240770): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001FDC90 (Proto 0x001FDC90), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006EB250 (Proto 0x00240770, 168 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field284
{
    int sub_0066E150();
    void sub_006EB050(int, int, int, int);
};

class Class_006EB250
{
public:
    int sub_006EB250(int a1);
    char m_pad00[0x280];
    int m_Field280; // +0x280
    Field284* m_Field284; // +0x284
};

int Class_006EB250::sub_006EB250(int a1)
{
    m_Field280 = m_Field280 + 1;
    *(int*)((m_Field280 << 4) + (int)this + 140) = m_Field284->sub_0066E150() - 4;
    *(int*)(((m_Field280 + 8) << 4) + (int)this) = a1;
    m_Field284->sub_006EB050((int)(&a1), 1, 4, 1);
    *(int*)((m_Field280 << 4) + (int)this + 132) = a1;
    m_Field284->sub_006EB050((int)(&a1), 1, 4, 1);
    *(int*)((m_Field280 << 4) + (int)this + 136) = a1;
    return *(int*)(((m_Field280 + 8) << 4) + (int)this);
}
