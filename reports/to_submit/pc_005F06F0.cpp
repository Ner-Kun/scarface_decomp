// verify: python portal/verify.py reports/to_submit/pc_005F06F0.cpp --va 0x005F06F0 --bin pc --match 'TapeMixTape_GetTrackCount'
// bin: pc
// va: 0x005F06F0
// what: Script command TapeMixTape::GetTrackCount: calls slot 0 of the member object at +0x20 (a tail jump).
// how: twin
// unit: same source as xb 0x001D7540 (xb_001D7540): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Class_001D7540_Member
{
    virtual int vfunc_00();
};

struct Class_005F06F0
{
    char m_pad00[0x20];
    Class_001D7540_Member m_Field20;   // +0x20
};

namespace Script {

int __cdecl TapeMixTape_GetTrackCount(Class_005F06F0* tape)
{
    return tape->m_Field20.vfunc_00();
}

}
