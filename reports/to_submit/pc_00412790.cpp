// verify: python portal/verify.py reports/to_submit/pc_00412790.cpp --va 0x00412790 --bin pc --match '??1?$'
// bin: pc
// va: 0x00412790
// what: Destructor of fight::TrackFactoryTemplate<AnimationRewinderTrack>: calls the function 0x0041C650, then the destructor of its base fight::TrackFactory.
// unit: fight::TrackFactoryTemplate<T>::~TrackFactoryTemplate; the class names are the game's own type information (vtable 0x00730854)
// tool: claude-fable-5-2

void __cdecl sub_0041C650();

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

class AnimationRewinderTrack;

template <> fight::TrackFactoryTemplate<AnimationRewinderTrack>::~TrackFactoryTemplate()
{
    sub_0041C650();
}
