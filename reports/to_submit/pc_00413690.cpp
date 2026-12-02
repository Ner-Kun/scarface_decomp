// verify: python portal/verify.py reports/to_submit/pc_00413690.cpp --va 0x00413690 --bin pc --match '??1?$'
// bin: pc
// va: 0x00413690
// what: Destructor of fight::TrackFactoryTemplate<SoundFadeTrack>: calls the function 0x0041EF80, then the destructor of its base fight::TrackFactory.
// unit: fight::TrackFactoryTemplate<T>::~TrackFactoryTemplate; the class names are the game's own type information (vtable 0x00730A04)
// tool: claude-fable-5-2

void __cdecl sub_0041EF80();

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

class SoundFadeTrack;

template <> fight::TrackFactoryTemplate<SoundFadeTrack>::~TrackFactoryTemplate()
{
    sub_0041EF80();
}
