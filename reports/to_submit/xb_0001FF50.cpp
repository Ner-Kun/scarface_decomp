// verify: python portal/verify.py reports/to_submit/xb_0001FF50.cpp --va 0x0001FF50 --bin xb --match 'sub_0001FF50@Class_0001FF50'
// bin: xb
// va: 0x0001FF50
// what: Says whether the byte at +0x16 is 1 and the value at +0x00 equals its argument.
// unit: size-only list (examiner WO16 list, tier S: written from its own bytes)
// tool: Claude Fable 5.2 (from the bytes)

class Class_0001FF50
{
public:
    bool sub_0001FF50(int value);
    int m_Field00;               // +0x00
    char m_pad04[0x12];
    unsigned char m_Field16;     // +0x16
};

bool Class_0001FF50::sub_0001FF50(int value)
{
    if (m_Field16 == 1 && value == m_Field00) {
        return true;
    }
    return false;
}
