// verify: python portal/verify.py reports/to_submit/pc_005F0740.cpp --va 0x005F0740 --bin pc --match 'TapePlayer_GetCurrentPlaylist'
// bin: pc
// va: 0x005F0740
// what: Script command TapePlayer_GetCurrentPlaylist: returns what slot 3 of the object at +0x38 answers; 0 when there is none.
// how: twin
// unit: same source as xb 0x001D7590 (xb_001D7590): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Object_005F0740
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03();      // +0x0C
};

struct Holder_005F0740
{
    char m_pad00[0x38];
    Object_005F0740* m_Field38;  // +0x38
};

namespace Script {

int __cdecl TapePlayer_GetCurrentPlaylist(Holder_005F0740* object)
{
    Object_005F0740* playlist = object->m_Field38;
    if (playlist) {
        return playlist->vfunc_03();
    }
    return 0;
}

}
