// verify: python portal/verify.py reports/to_submit/xb_00022110.cpp --va 0x00022110 --bin xb --match 'sub_00022110@Class_00022110'
// bin: xb
// va: 0x00022110
// what: When the object at +0x08 exists and has something at +0x18, hands the object to that thing's 0x23A310 and returns true; otherwise false.
// unit: size-only list (examiner WO16 list, tier S: written from its own bytes)
// tool: Claude Fable 5.2 (from the bytes)

struct Object_00022110;

class Class_0023A310
{
public:
    void sub_0023A310(Object_00022110* object);
};

struct Object_00022110
{
    char m_pad00[0x18];
    Class_0023A310* m_Field18;   // +0x18
};

class Class_00022110
{
public:
    bool sub_00022110();
    char m_pad00[0x08];
    Object_00022110* m_Field08;  // +0x08
};

bool Class_00022110::sub_00022110()
{
    bool result = false;
    Object_00022110* object = m_Field08;
    if (object) {
        if (object->m_Field18) {
            object->m_Field18->sub_0023A310(object);
            result = true;
        }
    }
    return result;
}
