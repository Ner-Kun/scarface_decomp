// verify: python portal/verify.py reports/to_submit/xb_00012640.cpp --va 0x00012640 --bin xb --match 'sub_00012640@Class_00012640'
// bin: xb
// va: 0x00012640
// what: Copies a 64-byte block (16 words) into the object, then runs 0x2434D0 on it.
// unit: size-only list (examiner WO16 list, tier S: written from its own bytes)
// tool: Claude Fable 5.2 (from the bytes)

class Class_00012640
{
public:
    void sub_00012640(const Class_00012640& other);
    void sub_002434D0();
    float m_Field00[16];         // +0x00
};

void Class_00012640::sub_00012640(const Class_00012640& other)
{
    *this = other;
    sub_002434D0();
}
