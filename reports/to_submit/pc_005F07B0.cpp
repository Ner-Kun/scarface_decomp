// verify: python portal/verify.py reports/to_submit/pc_005F07B0.cpp --va 0x005F07B0 --bin pc --match 'TapeTrackLibrary_GetTrackIndex'
// bin: pc
// va: 0x005F07B0
// what: Script command TapeTrackLibrary_GetTrackIndex: finds the TapeTrack argument 1 names and returns what slot 2 of the part at +0x40 of the object answers for it.
// how: twin
// unit: same source as xb 0x001D7600 (xb_001D7600): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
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

class Class_001D7600_Part
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02(TapeTrack* track);
};

struct Class_005F07B0
{
    char m_pad00[0x40];
    Class_001D7600_Part m_Field40;   // +0x40
};

namespace Script {

int __cdecl TapeTrackLibrary_GetTrackIndex(Class_005F07B0* object, int argc, const char** argv)
{
    ScriptObject* found = FindByName(argv[2]);
    TapeTrack* track = dynamic_cast<TapeTrack*>(found);
    return object->m_Field40.vfunc_02(track);
}

}
