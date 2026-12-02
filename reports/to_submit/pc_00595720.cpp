// verify: python portal/verify.py reports/to_submit/pc_00595720.cpp --va 0x00595720 --bin pc --match '??1?$'
// bin: pc
// va: 0x00595720
// what: Destructor of fight::TrackFactoryTemplate<NISFadeTrack>: calls the function 0x00597910, then the destructor of its base fight::TrackFactory.
// unit: fight::TrackFactoryTemplate<T>::~TrackFactoryTemplate; the class names are the game's own type information (vtable 0x0074A95C)
// tool: claude-fable-5-2

void __cdecl sub_00597910();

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

class NISFadeTrack;

template <> fight::TrackFactoryTemplate<NISFadeTrack>::~TrackFactoryTemplate()
{
    sub_00597910();
}
