// verify: python portal/verify.py reports/to_submit/pc_006094E0.cpp --va 0x006094E0 --bin pc --match 'StatePropObject_SetPriorityScale'
// bin: pc
// va: 0x006094E0
// what: Script command StatePropObject_SetPriorityScale: turns its third text argument into a number and stores it at +0xE0 of the object.
// how: twin
// unit: same source as xb 0x001EEA90 (xb_001EEA90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" double __cdecl sub_004C0880(const char* text);

struct Object_006094E0
{
    char m_pad00[0xE0];
    float m_FieldE0;             // +0xE0
};

namespace Script {

void __cdecl StatePropObject_SetPriorityScale(Object_006094E0* object, int argc, const char** argv)
{
    object->m_FieldE0 = (float)sub_004C0880(argv[2]);
}

}
