// verify: python portal/verify.py reports/to_submit/pc_005959A0.cpp --va 0x005959A0 --bin pc --match '??1?$'
// bin: pc
// va: 0x005959A0
// what: Destructor of fight::TrackFactoryTemplate<NISRenderableAnimationTrack>: calls the function 0x00598320, then the destructor of its base fight::TrackFactory.
// unit: fight::TrackFactoryTemplate<T>::~TrackFactoryTemplate; the class names are the game's own type information (vtable 0x0074A9A4)
// tool: claude-fable-5-2

void __cdecl sub_00598320();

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

class NISRenderableAnimationTrack;

template <> fight::TrackFactoryTemplate<NISRenderableAnimationTrack>::~TrackFactoryTemplate()
{
    sub_00598320();
}
