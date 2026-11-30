// verify: python portal/verify.py reports/to_submit/pc_00605870.cpp --va 0x00605870 --bin pc --match 'sub_00605870'
// bin: pc
// va: 0x00605870
// what: Turns the text it is given into a number (0x99E50) and stores it at +0xAC of the object.
// how: twin
// unit: same source as xb 0x001EB370 (xb_001EB370): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" double __cdecl sub_004C0880(const char* text);  // text to number

struct Object_00605870
{
    char m_pad00[0xAC];
    float m_FieldAC;             // +0xAC
};

void __cdecl sub_00605870(Object_00605870* object, const char* text)
{
    object->m_FieldAC = (float)sub_004C0880(text);
}
