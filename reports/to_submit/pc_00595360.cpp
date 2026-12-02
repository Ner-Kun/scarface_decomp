// verify: python portal/verify.py reports/to_submit/pc_00595360.cpp --va 0x00595360 --bin pc --match '??1?$'
// bin: pc
// va: 0x00595360
// what: Destructor of fight::TrackFactoryTemplate<NISDeleteScriptObjectTrack>: calls the function 0x00598E60, then the destructor of its base fight::TrackFactory.
// unit: fight::TrackFactoryTemplate<T>::~TrackFactoryTemplate; the class names are the game's own type information (vtable 0x0074A8F0)
// tool: claude-fable-5-2

void __cdecl sub_00598E60();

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

class NISDeleteScriptObjectTrack;

template <> fight::TrackFactoryTemplate<NISDeleteScriptObjectTrack>::~TrackFactoryTemplate()
{
    sub_00598E60();
}
