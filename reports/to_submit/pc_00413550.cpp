// verify: python portal/verify.py reports/to_submit/pc_00413550.cpp --va 0x00413550 --bin pc --match '??1?$'
// bin: pc
// va: 0x00413550
// what: Destructor of fight::TrackFactoryTemplate<SoundPlayTrack>: calls the function 0x0041ED20, then the destructor of its base fight::TrackFactory.
// unit: fight::TrackFactoryTemplate<T>::~TrackFactoryTemplate; the class names are the game's own type information (vtable 0x007309E0)
// tool: claude-fable-5-2

void __cdecl sub_0041ED20();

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

class SoundPlayTrack;

template <> fight::TrackFactoryTemplate<SoundPlayTrack>::~TrackFactoryTemplate()
{
    sub_0041ED20();
}
