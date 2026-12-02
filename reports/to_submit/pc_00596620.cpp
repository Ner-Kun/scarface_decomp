// verify: python portal/verify.py reports/to_submit/pc_00596620.cpp --va 0x00596620 --bin pc --match '??1?$'
// bin: pc
// va: 0x00596620
// what: Destructor of fight::TrackFactoryTemplate<NISVehicleAnimationTrack>: calls the function 0x00598450, then the destructor of its base fight::TrackFactory.
// unit: fight::TrackFactoryTemplate<T>::~TrackFactoryTemplate; the class names are the game's own type information (vtable 0x0074AB0C)
// tool: claude-fable-5-2

void __cdecl sub_00598450();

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

class NISVehicleAnimationTrack;

template <> fight::TrackFactoryTemplate<NISVehicleAnimationTrack>::~TrackFactoryTemplate()
{
    sub_00598450();
}
