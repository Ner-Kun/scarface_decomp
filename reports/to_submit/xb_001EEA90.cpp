// verify: python portal/verify.py reports/to_submit/xb_001EEA90.cpp --va 0x001EEA90 --bin xb --match 'StatePropObject_SetPriorityScale'
// bin: xb
// va: 0x001EEA90
// what: Script command StatePropObject_SetPriorityScale: turns its third text argument into a number and stores it at +0xE0 of the object.
// unit: twin of 0x00178230 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" double __cdecl sub_00099E50(const char* text);

struct Object_001EEA90
{
    char m_pad00[0xE0];
    float m_FieldE0;             // +0xE0
};

namespace Script {

void __cdecl StatePropObject_SetPriorityScale(Object_001EEA90* object, int argc, const char** argv)
{
    object->m_FieldE0 = (float)sub_00099E50(argv[2]);
}

}
