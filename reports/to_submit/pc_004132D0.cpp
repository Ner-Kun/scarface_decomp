// verify: python portal/verify.py reports/to_submit/pc_004132D0.cpp --va 0x004132D0 --bin pc --match '??1?$'
// bin: pc
// va: 0x004132D0
// what: Destructor of fight::TrackFactoryTemplate<ExitConditionTrack>: calls the function 0x0041DF20, then the destructor of its base fight::TrackFactory.
// unit: fight::TrackFactoryTemplate<T>::~TrackFactoryTemplate; the class names are the game's own type information (vtable 0x00730998)
// tool: claude-fable-5-2

void __cdecl sub_0041DF20();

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

class ExitConditionTrack;

template <> fight::TrackFactoryTemplate<ExitConditionTrack>::~TrackFactoryTemplate()
{
    sub_0041DF20();
}
