// verify: python portal/verify.py reports/to_submit/pc_00594960.cpp --va 0x00594960 --bin pc --match '??1?$'
// bin: pc
// va: 0x00594960
// what: Destructor of fight::TrackFactoryTemplate<NISCharacterAttachTrack>: calls the function 0x00597B00, then the destructor of its base fight::TrackFactory.
// unit: fight::TrackFactoryTemplate<T>::~TrackFactoryTemplate; the class names are the game's own type information (vtable 0x0074A7D0)
// tool: claude-fable-5-2

void __cdecl sub_00597B00();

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

class NISCharacterAttachTrack;

template <> fight::TrackFactoryTemplate<NISCharacterAttachTrack>::~TrackFactoryTemplate()
{
    sub_00597B00();
}
