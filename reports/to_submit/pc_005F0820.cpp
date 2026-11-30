// verify: python portal/verify.py reports/to_submit/pc_005F0820.cpp --va 0x005F0820 --bin pc --match 'TapeMixTape_GetTrackIndex'
// bin: pc
// va: 0x005F0820
// what: Script command TapeMixTape_GetTrackIndex: finds the TapeTrack argument 1 names and returns what slot 2 of the part at +0x20 of the object answers for it.
// how: twin
// unit: same source as xb 0x001D7670 (xb_001D7670): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class ScriptObject
{
public:
    virtual void vfunc_00();
};

class TapeTrack : public ScriptObject
{
};

extern "C" ScriptObject* __cdecl sub_00444540(const char* name, int a2);   // FindObject

inline ScriptObject* FindByName(const char* name)
{
    return sub_00444540(name, 0);
}

class Class_001D7670_Part
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02(TapeTrack* track);
};

struct Class_005F0820
{
    char m_pad00[0x20];
    Class_001D7670_Part m_Field20;   // +0x20
};

namespace Script {

int __cdecl TapeMixTape_GetTrackIndex(Class_005F0820* object, int argc, const char** argv)
{
    ScriptObject* found = FindByName(argv[2]);
    TapeTrack* track = dynamic_cast<TapeTrack*>(found);
    return object->m_Field20.vfunc_02(track);
}

}
