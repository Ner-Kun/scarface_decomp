// verify: python portal/verify.py reports/to_submit/pc_00594E60.cpp --va 0x00594E60 --bin pc --match '??1?$'
// bin: pc
// va: 0x00594E60
// what: Destructor of fight::TrackFactoryTemplate<NISCharacterPositionTrack>: calls the function 0x00598F40, then the destructor of its base fight::TrackFactory.
// unit: fight::TrackFactoryTemplate<T>::~TrackFactoryTemplate; the class names are the game's own type information (vtable 0x0074A860)
// tool: claude-fable-5-2

void __cdecl sub_00598F40();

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

class NISCharacterPositionTrack;

template <> fight::TrackFactoryTemplate<NISCharacterPositionTrack>::~TrackFactoryTemplate()
{
    sub_00598F40();
}
