// verify: python portal/verify.py reports/to_submit/pc_00596760.cpp --va 0x00596760 --bin pc --match '??1?$'
// bin: pc
// va: 0x00596760
// what: Destructor of fight::TrackFactoryTemplate<NISVehiclePropertyTrack>: calls the function 0x005977F0, then the destructor of its base fight::TrackFactory.
// unit: fight::TrackFactoryTemplate<T>::~TrackFactoryTemplate; the class names are the game's own type information (vtable 0x0074AB30)
// tool: claude-fable-5-2

void __cdecl sub_005977F0();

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

class NISVehiclePropertyTrack;

template <> fight::TrackFactoryTemplate<NISVehiclePropertyTrack>::~TrackFactoryTemplate()
{
    sub_005977F0();
}
