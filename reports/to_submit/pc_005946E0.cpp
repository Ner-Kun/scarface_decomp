// verify: python portal/verify.py reports/to_submit/pc_005946E0.cpp --va 0x005946E0 --bin pc --match '??1?$'
// bin: pc
// va: 0x005946E0
// what: Destructor of fight::TrackFactoryTemplate<NISActivateVehicleTrack>: calls the function 0x00598580, then the destructor of its base fight::TrackFactory.
// unit: fight::TrackFactoryTemplate<T>::~TrackFactoryTemplate; the class names are the game's own type information (vtable 0x0074A788)
// tool: claude-fable-5-2

void __cdecl sub_00598580();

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

class NISActivateVehicleTrack;

template <> fight::TrackFactoryTemplate<NISActivateVehicleTrack>::~TrackFactoryTemplate()
{
    sub_00598580();
}
