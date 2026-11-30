// verify: python portal/verify.py reports/to_submit/xb_002D0200.cpp --va 0x002D0200 --bin xb --match 'sub_002D0200'
// bin: xb
// va: 0x002D0200
// what: Stores at +0x28 of its first argument the value at +0x24 there plus its second argument, and returns true.
// unit: twin of 0x00017630 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Object_002D0200
{
    char m_pad00[0x24];
    int m_Field24;               // +0x24
    int m_Field28;               // +0x28
};

bool __cdecl sub_002D0200(Object_002D0200* object, int offset)
{
    object->m_Field28 = object->m_Field24 + offset;
    return true;
}
