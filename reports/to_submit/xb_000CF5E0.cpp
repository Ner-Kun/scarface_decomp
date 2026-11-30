// verify: python portal/verify.py reports/to_submit/xb_000CF5E0.cpp --va 0x000CF5E0 --bin xb --match 'sub_000CF5E0@Class_000CF5E0'
// bin: xb
// va: 0x000CF5E0
// what: Passes its argument on to 0x242D30 of the member at +0x148 of the object at +0x178; false when there is none.
// unit: twin of 0x00022DC0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Member_00242D30
{
    bool sub_00242D30(int a1);
};

struct Object_000CF5E0
{
    char m_pad00[0x148];
    Member_00242D30 m_Field148;   // +0x148
};

class Class_000CF5E0
{
public:
    bool sub_000CF5E0(int a1);
    char m_pad00[0x178];
    Object_000CF5E0* m_Field178;   // +0x178
};

bool Class_000CF5E0::sub_000CF5E0(int a1)
{
    bool result = false;
    if (m_Field178) {
        result = m_Field178->m_Field148.sub_00242D30(a1);
    }
    return result;
}
