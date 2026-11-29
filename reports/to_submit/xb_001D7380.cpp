// verify: python portal/verify.py reports/to_submit/xb_001D7380.cpp --va 0x001D7380 --bin xb --match 'TapeTrackLibrary_GetTrackCount'
// bin: xb
// va: 0x001D7380
// what: Script command TapeTrackLibrary::GetTrackCount: calls slot 0 of the member object at +0x40 (a tail jump).
// unit: twin of 0x002ACA40 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Class_001D7380_Member
{
    virtual int vfunc_00();
};

struct Class_001D7380
{
    char m_pad00[0x40];
    Class_001D7380_Member m_Field40;   // +0x40
};

namespace Script {

int __cdecl TapeTrackLibrary_GetTrackCount(Class_001D7380* library)
{
    return library->m_Field40.vfunc_00();
}

}
