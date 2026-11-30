// verify: python portal/verify.py reports/to_submit/xb_001EB370.cpp --va 0x001EB370 --bin xb --match 'sub_001EB370'
// bin: xb
// va: 0x001EB370
// what: Turns the text it is given into a number (0x99E50) and stores it at +0xAC of the object.
// unit: twin of 0x001EEA90 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" double __cdecl sub_00099E50(const char* text);  // text to number

struct Object_001EB370
{
    char m_pad00[0xAC];
    float m_FieldAC;             // +0xAC
};

void __cdecl sub_001EB370(Object_001EB370* object, const char* text)
{
    object->m_FieldAC = (float)sub_00099E50(text);
}
