// verify: python portal/verify.py reports/to_submit/pc_00413050.cpp --va 0x00413050 --bin pc --match '??1?$'
// bin: pc
// va: 0x00413050
// what: Destructor of fight::TrackFactoryTemplate<DismemberTrack>: calls the function 0x0041D000, then the destructor of its base fight::TrackFactory.
// unit: fight::TrackFactoryTemplate<T>::~TrackFactoryTemplate; the class names are the game's own type information (vtable 0x00730950)
// tool: claude-fable-5-2

void __cdecl sub_0041D000();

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

class DismemberTrack;

template <> fight::TrackFactoryTemplate<DismemberTrack>::~TrackFactoryTemplate()
{
    sub_0041D000();
}
