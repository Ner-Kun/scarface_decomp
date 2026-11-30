// verify: python portal/verify.py reports/to_submit/pc_006EDDD0.cpp --va 0x006EDDD0 --bin pc --match 'sub_006EDDD0@Class_006EDDD0'
// bin: pc
// va: 0x006EDDD0
// what: Calls the second function in the table at +0x00, passing the table and its two arguments.
// how: twin
// unit: byte twin of xb 0x002D0350 (xb_002D0350): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Table_006EDDD0
{
    void* m_Field00;
    void (__cdecl* m_Field04)(Table_006EDDD0* table, int a1, int a2);   // +0x04
};

class Class_006EDDD0
{
public:
    void sub_006EDDD0(int a1, int a2);
    Table_006EDDD0* m_Field00;   // +0x00
};

void Class_006EDDD0::sub_006EDDD0(int a1, int a2)
{
    m_Field00->m_Field04(m_Field00, a1, a2);
}
