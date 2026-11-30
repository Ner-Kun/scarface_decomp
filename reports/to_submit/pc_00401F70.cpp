// verify: python portal/verify.py reports/to_submit/pc_00401F70.cpp --va 0x00401F70 --bin pc --match 'sub_00401F70@Class_00401F70'
// bin: pc
// va: 0x00401F70
// what: Passes its argument on to 0x242D30 of the member at +0x148 of the object at +0x178; false when there is none.
// how: twin
// unit: byte twin of xb 0x000CF5E0 (xb_000CF5E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Member_00668380
{
    bool sub_00668380(int a1);
};

struct Object_00401F70
{
    char m_pad00[0x148];
    Member_00668380 m_Field148;   // +0x148
};

class Class_00401F70
{
public:
    bool sub_00401F70(int a1);
    char m_pad00[0x178];
    Object_00401F70* m_Field178;   // +0x178
};

bool Class_00401F70::sub_00401F70(int a1)
{
    bool result = false;
    if (m_Field178) {
        result = m_Field178->m_Field148.sub_00668380(a1);
    }
    return result;
}
