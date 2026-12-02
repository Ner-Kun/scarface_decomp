// verify: python portal/verify.py reports/to_submit/pc_00412650.cpp --va 0x00412650 --bin pc --match '??1?$'
// bin: pc
// va: 0x00412650
// what: Destructor of fight::TrackFactoryTemplate<Animation360Track>: calls the function 0x0041B970, then the destructor of its base fight::TrackFactory.
// unit: fight::TrackFactoryTemplate<T>::~TrackFactoryTemplate; the class names are the game's own type information (vtable 0x00730830)
// tool: claude-fable-5-2

void __cdecl sub_0041B970();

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

class Animation360Track;

template <> fight::TrackFactoryTemplate<Animation360Track>::~TrackFactoryTemplate()
{
    sub_0041B970();
}
