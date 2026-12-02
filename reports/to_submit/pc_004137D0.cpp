// verify: python portal/verify.py reports/to_submit/pc_004137D0.cpp --va 0x004137D0 --bin pc --match '??1?$'
// bin: pc
// va: 0x004137D0
// what: Destructor of fight::TrackFactoryTemplate<TargetAnimationTrack>: calls the shared empty function 0x005E1BB0, then the destructor of its base fight::TrackFactory.
// unit: fight::TrackFactoryTemplate<T>::~TrackFactoryTemplate; the class names are the game's own type information (vtable 0x00730A28)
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

class TargetAnimationTrack;

template <> fight::TrackFactoryTemplate<TargetAnimationTrack>::~TrackFactoryTemplate()
{
    sub_005E1BB0();
}
