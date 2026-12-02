// verify: python portal/verify.py reports/to_submit/pc_00594FA0.cpp --va 0x00594FA0 --bin pc --match '??1?$'
// bin: pc
// va: 0x00594FA0
// what: Destructor of fight::TrackFactoryTemplate<NISHoldCameraPositionTrack>: calls the function 0x005990A0, then the destructor of its base fight::TrackFactory.
// unit: fight::TrackFactoryTemplate<T>::~TrackFactoryTemplate; the class names are the game's own type information (vtable 0x0074A884)
// tool: claude-fable-5-2

void __cdecl sub_005990A0();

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

class NISHoldCameraPositionTrack;

template <> fight::TrackFactoryTemplate<NISHoldCameraPositionTrack>::~TrackFactoryTemplate()
{
    sub_005990A0();
}
