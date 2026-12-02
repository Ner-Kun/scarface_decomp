// verify: python portal/verify.py reports/to_submit/pc_00595EA0.cpp --va 0x00595EA0 --bin pc --match '??1?$'
// bin: pc
// va: 0x00595EA0
// what: Destructor of fight::TrackFactoryTemplate<NISSequenceBranchTrack>: calls the function 0x005992E0, then the destructor of its base fight::TrackFactory.
// unit: fight::TrackFactoryTemplate<T>::~TrackFactoryTemplate; the class names are the game's own type information (vtable 0x0074AA34)
// tool: claude-fable-5-2

void __cdecl sub_005992E0();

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

class NISSequenceBranchTrack;

template <> fight::TrackFactoryTemplate<NISSequenceBranchTrack>::~TrackFactoryTemplate()
{
    sub_005992E0();
}
