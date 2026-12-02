// verify: python portal/verify.py reports/to_submit/pc_00595C20.cpp --va 0x00595C20 --bin pc --match '??1?$'
// bin: pc
// va: 0x00595C20
// what: Destructor of fight::TrackFactoryTemplate<NISResourceLoaderTrack>: calls the function 0x00598B80, then the destructor of its base fight::TrackFactory.
// unit: fight::TrackFactoryTemplate<T>::~TrackFactoryTemplate; the class names are the game's own type information (vtable 0x0074A9EC)
// tool: claude-fable-5-2

void __cdecl sub_00598B80();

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

class NISResourceLoaderTrack;

template <> fight::TrackFactoryTemplate<NISResourceLoaderTrack>::~TrackFactoryTemplate()
{
    sub_00598B80();
}
