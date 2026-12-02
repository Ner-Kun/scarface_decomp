// verify: python portal/verify.py reports/to_submit/pc_00413910.cpp --va 0x00413910 --bin pc --match '??1?$'
// bin: pc
// va: 0x00413910
// what: Destructor of fight::TrackFactoryTemplate<CameraShakeTrack>: calls the function 0x0041CA20, then the destructor of its base fight::TrackFactory.
// unit: fight::TrackFactoryTemplate<T>::~TrackFactoryTemplate; the class names are the game's own type information (vtable 0x00730A4C)
// tool: claude-fable-5-2

void __cdecl sub_0041CA20();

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

class CameraShakeTrack;

template <> fight::TrackFactoryTemplate<CameraShakeTrack>::~TrackFactoryTemplate()
{
    sub_0041CA20();
}
