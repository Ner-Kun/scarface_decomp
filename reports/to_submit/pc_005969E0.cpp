// verify: python portal/verify.py reports/to_submit/pc_005969E0.cpp --va 0x005969E0 --bin pc --match '??1?$'
// bin: pc
// va: 0x005969E0
// what: Destructor of fight::TrackFactoryTemplate<NISWeaponFireTrack>: calls the function 0x005980C0, then the destructor of its base fight::TrackFactory.
// unit: fight::TrackFactoryTemplate<T>::~TrackFactoryTemplate; the class names are the game's own type information (vtable 0x0074AB78)
// tool: claude-fable-5-2

void __cdecl sub_005980C0();

namespace fight
{
class TrackFactory
{
public:
    virtual ~TrackFactory();        // 0x00643D90
};
}

namespace fight
{
template <class T> class TrackFactoryTemplate : public ::fight::TrackFactory
{
public:
    virtual ~TrackFactoryTemplate();
};
}

class NISWeaponFireTrack;

template <> fight::TrackFactoryTemplate<NISWeaponFireTrack>::~TrackFactoryTemplate()
{
    sub_005980C0();
}
