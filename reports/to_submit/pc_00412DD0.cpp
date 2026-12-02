// verify: python portal/verify.py reports/to_submit/pc_00412DD0.cpp --va 0x00412DD0 --bin pc --match '??1?$'
// bin: pc
// va: 0x00412DD0
// what: Destructor of fight::TrackFactoryTemplate<LocomotionAnimDataTrack>: calls the shared empty function 0x005E1BB0, then the destructor of its base fight::TrackFactory.
// unit: fight::TrackFactoryTemplate<T>::~TrackFactoryTemplate; the class names are the game's own type information (vtable 0x00730908)
// tool: claude-fable-5-2

void __cdecl sub_005E1BB0();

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

class LocomotionAnimDataTrack;

template <> fight::TrackFactoryTemplate<LocomotionAnimDataTrack>::~TrackFactoryTemplate()
{
    sub_005E1BB0();
}
