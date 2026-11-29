// verify: python portal/verify.py reports/to_submit/xb_001D7540.cpp --va 0x001D7540 --bin xb --match 'TapeMixTape_GetTrackCount'
// bin: xb
// va: 0x001D7540
// what: Script command TapeMixTape::GetTrackCount: calls slot 0 of the member object at +0x20 (a tail jump).
// unit: twin of 0x002ACA40 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Class_001D7540_Member
{
    virtual int vfunc_00();
};

struct Class_001D7540
{
    char m_pad00[0x20];
    Class_001D7540_Member m_Field20;   // +0x20
};

namespace Script {

int __cdecl TapeMixTape_GetTrackCount(Class_001D7540* tape)
{
    return tape->m_Field20.vfunc_00();
}

}
