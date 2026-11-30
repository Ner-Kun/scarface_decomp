// verify: python portal/verify.py reports/to_submit/pc_005F0530.cpp --va 0x005F0530 --bin pc --match 'TapeTrackLibrary_GetTrackCount'
// bin: pc
// va: 0x005F0530
// what: Script command TapeTrackLibrary::GetTrackCount: calls slot 0 of the member object at +0x40 (a tail jump).
// how: twin
// unit: same source as xb 0x001D7380 (xb_001D7380): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Class_001D7380_Member
{
    virtual int vfunc_00();
};

struct Class_005F0530
{
    char m_pad00[0x40];
    Class_001D7380_Member m_Field40;   // +0x40
};

namespace Script {

int __cdecl TapeTrackLibrary_GetTrackCount(Class_005F0530* library)
{
    return library->m_Field40.vfunc_00();
}

}
