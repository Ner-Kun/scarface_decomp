// verify: python portal/verify.py reports/to_submit/pc_00595FE0.cpp --va 0x00595FE0 --bin pc --match '??1?$'
// bin: pc
// va: 0x00595FE0
// what: Destructor of fight::TrackFactoryTemplate<NISStatePropStateTrack>: calls the function 0x00597D40, then the destructor of its base fight::TrackFactory.
// unit: fight::TrackFactoryTemplate<T>::~TrackFactoryTemplate; the class names are the game's own type information (vtable 0x0074AA58)
// tool: claude-fable-5-2

void __cdecl sub_00597D40();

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

class NISStatePropStateTrack;

template <> fight::TrackFactoryTemplate<NISStatePropStateTrack>::~TrackFactoryTemplate()
{
    sub_00597D40();
}
