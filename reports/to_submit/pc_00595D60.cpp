// verify: python portal/verify.py reports/to_submit/pc_00595D60.cpp --va 0x00595D60 --bin pc --match '??1?$'
// bin: pc
// va: 0x00595D60
// what: Destructor of fight::TrackFactoryTemplate<NISScriptFunctionCallTrack>: calls the function 0x00599110, then the destructor of its base fight::TrackFactory.
// unit: fight::TrackFactoryTemplate<T>::~TrackFactoryTemplate; the class names are the game's own type information (vtable 0x0074AA10)
// tool: claude-fable-5-2

void __cdecl sub_00599110();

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

class NISScriptFunctionCallTrack;

template <> fight::TrackFactoryTemplate<NISScriptFunctionCallTrack>::~TrackFactoryTemplate()
{
    sub_00599110();
}
