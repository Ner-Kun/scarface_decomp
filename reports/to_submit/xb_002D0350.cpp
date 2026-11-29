// verify: python portal/verify.py reports/to_submit/xb_002D0350.cpp --va 0x002D0350 --bin xb --match 'sub_002D0350@Class_002D0350'
// bin: xb
// va: 0x002D0350
// what: Calls the second function in the table at +0x00, passing the table and its two arguments.
// unit: twin of 0x0002E1D0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Table_002D0350
{
    void* m_Field00;
    void (__cdecl* m_Field04)(Table_002D0350* table, int a1, int a2);   // +0x04
};

class Class_002D0350
{
public:
    void sub_002D0350(int a1, int a2);
    Table_002D0350* m_Field00;   // +0x00
};

void Class_002D0350::sub_002D0350(int a1, int a2)
{
    m_Field00->m_Field04(m_Field00, a1, a2);
}
