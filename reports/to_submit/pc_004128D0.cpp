// verify: python portal/verify.py reports/to_submit/pc_004128D0.cpp --va 0x004128D0 --bin pc --match '??1?$'
// bin: pc
// va: 0x004128D0
// what: Destructor of fight::TrackFactoryTemplate<LayeredAnimationTrack>: calls the function 0x0041E470, then the destructor of its base fight::TrackFactory.
// unit: fight::TrackFactoryTemplate<T>::~TrackFactoryTemplate; the class names are the game's own type information (vtable 0x00730878)
// tool: claude-fable-5-2

void __cdecl sub_0041E470();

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

class LayeredAnimationTrack;

template <> fight::TrackFactoryTemplate<LayeredAnimationTrack>::~TrackFactoryTemplate()
{
    sub_0041E470();
}
