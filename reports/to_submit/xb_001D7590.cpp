// verify: python portal/verify.py reports/to_submit/xb_001D7590.cpp --va 0x001D7590 --bin xb --match 'TapePlayer_GetCurrentPlaylist'
// bin: xb
// va: 0x001D7590
// what: Script command TapePlayer_GetCurrentPlaylist: returns what slot 3 of the object at +0x38 answers; 0 when there is none.
// unit: twin of 0x00062050 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Object_001D7590
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03();      // +0x0C
};

struct Holder_001D7590
{
    char m_pad00[0x38];
    Object_001D7590* m_Field38;  // +0x38
};

namespace Script {

int __cdecl TapePlayer_GetCurrentPlaylist(Holder_001D7590* object)
{
    Object_001D7590* playlist = object->m_Field38;
    if (playlist) {
        return playlist->vfunc_03();
    }
    return 0;
}

}
