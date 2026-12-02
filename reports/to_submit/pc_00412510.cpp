// verify: python portal/verify.py reports/to_submit/pc_00412510.cpp --va 0x00412510 --bin pc --match '??1?$'
// bin: pc
// va: 0x00412510
// what: Destructor of fight::TrackFactoryTemplate<AnimationTrack>: calls the function 0x0041BBE0, then the destructor of its base fight::TrackFactory.
// unit: fight::TrackFactoryTemplate<T>::~TrackFactoryTemplate; the class names are the game's own type information (vtable 0x0073080C)
// tool: claude-fable-5-2

void __cdecl sub_0041BBE0();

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

class AnimationTrack;

template <> fight::TrackFactoryTemplate<AnimationTrack>::~TrackFactoryTemplate()
{
    sub_0041BBE0();
}
