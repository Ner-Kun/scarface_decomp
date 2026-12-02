// verify: python portal/verify.py reports/to_submit/pc_00595860.cpp --va 0x00595860 --bin pc --match '??1?$'
// bin: pc
// va: 0x00595860
// what: Destructor of fight::TrackFactoryTemplate<NISObjectPositionTrack>: calls the function 0x005986A0, then the destructor of its base fight::TrackFactory.
// unit: fight::TrackFactoryTemplate<T>::~TrackFactoryTemplate; the class names are the game's own type information (vtable 0x0074A980)
// tool: claude-fable-5-2

void __cdecl sub_005986A0();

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

class NISObjectPositionTrack;

template <> fight::TrackFactoryTemplate<NISObjectPositionTrack>::~TrackFactoryTemplate()
{
    sub_005986A0();
}
