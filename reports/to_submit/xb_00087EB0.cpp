// verify: python portal/verify.py reports/to_submit/xb_00087EB0.cpp --va 0x00087EB0 --bin xb --match 'sub_00087EB0@Class_00087EB0'
// bin: xb
// va: 0x00087EB0
// what: Adds a value to the four-slot table at +0x00 (count at +0x10) when the value is not 0 and there is room.
// unit: size-only list (examiner WO16 list, tier S: written from its own bytes)
// tool: Claude Fable 5.2 (from the bytes)

class Class_00087EB0
{
public:
    void sub_00087EB0(int value);
    int m_Field00[4];            // +0x00
    unsigned int m_Field10;      // +0x10
};

void Class_00087EB0::sub_00087EB0(int value)
{
    if (value && m_Field10 < 4) {
        m_Field00[m_Field10] = value;
        m_Field10++;
    }
}
