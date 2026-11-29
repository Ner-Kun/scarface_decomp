// verify: python portal/verify.py reports/to_submit/xb_0014FF50.cpp --va 0x0014FF50 --bin xb --match 'sub_0014FF50@Class_0014FF50'
// bin: xb
// va: 0x0014FF50
// what: Returns the global at 0x48A21C when it is set, otherwise the field at +0xB0.
// unit: twin of 0x00179030 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_0048A21C;

class Class_0014FF50
{
public:
    int sub_0014FF50();
    char m_pad00[0xB0];
    int m_FieldB0;               // +0xB0
};

int Class_0014FF50::sub_0014FF50()
{
    if (DAT_0048A21C)
        return DAT_0048A21C;
    return m_FieldB0;
}
