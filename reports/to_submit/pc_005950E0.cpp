// verify: python portal/verify.py reports/to_submit/pc_005950E0.cpp --va 0x005950E0 --bin pc --match '??1?$'
// bin: pc
// va: 0x005950E0
// what: Destructor of fight::TrackFactoryTemplate<NISCharacterVisibilityTrack>: calls the function 0x00597E70, then the destructor of its base fight::TrackFactory.
// unit: fight::TrackFactoryTemplate<T>::~TrackFactoryTemplate; the class names are the game's own type information (vtable 0x0074A8A8)
// tool: claude-fable-5-2

void __cdecl sub_00597E70();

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

class NISCharacterVisibilityTrack;

template <> fight::TrackFactoryTemplate<NISCharacterVisibilityTrack>::~TrackFactoryTemplate()
{
    sub_00597E70();
}
