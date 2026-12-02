// verify: python portal/verify.py reports/to_submit/pc_00412A10.cpp --va 0x00412A10 --bin pc --match '??1?$'
// bin: pc
// va: 0x00412A10
// what: Destructor of fight::TrackFactoryTemplate<BlendTrack>: calls the function 0x0041C880, then the destructor of its base fight::TrackFactory.
// unit: fight::TrackFactoryTemplate<T>::~TrackFactoryTemplate; the class names are the game's own type information (vtable 0x0073089C)
// tool: claude-fable-5-2

void __cdecl sub_0041C880();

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

class BlendTrack;

template <> fight::TrackFactoryTemplate<BlendTrack>::~TrackFactoryTemplate()
{
    sub_0041C880();
}
