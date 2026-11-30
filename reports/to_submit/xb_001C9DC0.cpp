// verify: python portal/verify.py reports/to_submit/xb_001C9DC0.cpp --va 0x001C9DC0 --bin xb --match 'sub_001C9DC0'
// bin: xb
// va: 0x001C9DC0
// what: Sets bit 0 of the flags byte at +0xA5 of the object it is given.
// unit: twin of 0x0002A340 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Object_001C9DC0
{
    char m_pad00[0xA5];
    unsigned char m_Flag0 : 1;   // +0xA5
};

void __cdecl sub_001C9DC0(Object_001C9DC0* object)
{
    object->m_Flag0 = 1;
}
