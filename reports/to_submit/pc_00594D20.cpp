// verify: python portal/verify.py reports/to_submit/pc_00594D20.cpp --va 0x00594D20 --bin pc --match '??1?$'
// bin: pc
// va: 0x00594D20
// what: Destructor of fight::TrackFactoryTemplate<NISCharacterEffectTrack>: calls the function 0x005979B0, then the destructor of its base fight::TrackFactory.
// unit: fight::TrackFactoryTemplate<T>::~TrackFactoryTemplate; the class names are the game's own type information (vtable 0x0074A83C)
// tool: claude-fable-5-2

void __cdecl sub_005979B0();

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

class NISCharacterEffectTrack;

template <> fight::TrackFactoryTemplate<NISCharacterEffectTrack>::~TrackFactoryTemplate()
{
    sub_005979B0();
}
