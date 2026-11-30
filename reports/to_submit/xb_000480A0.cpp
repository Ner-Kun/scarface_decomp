// verify: python portal/verify.py reports/to_submit/xb_000480A0.cpp --va 0x000480A0 --bin xb --match 'sub_000480A0'
// bin: xb
// va: 0x000480A0
// what: Returns bit 0 of the flags byte at +0x81 of the object at +0x3C of the global 0x475768; false when there is none.
// unit: twin of 0x001385B0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Object_000480A0
{
    char m_pad00[0x81];
    unsigned char m_Flag0 : 1;   // +0x81
};

struct Holder_000480A0
{
    char m_pad00[0x3C];
    Object_000480A0* m_Field3C;  // +0x3C
};

extern "C" Holder_000480A0* DAT_00475768;

bool __cdecl sub_000480A0()
{
    Object_000480A0* object = DAT_00475768->m_Field3C;
    if (object) {
        return object->m_Flag0;
    }
    return false;
}
