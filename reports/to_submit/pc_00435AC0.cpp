// verify: python portal/verify.py reports/to_submit/pc_00435AC0.cpp --va 0x00435AC0 --bin pc --match '??1?$TrackFactoryTemplate@V?$FightActionController@VSequenceTrack@fight@@@FightTree@@@fight'
// bin: pc
// va: 0x00435AC0
// what: Destructor of fight::TrackFactoryTemplate<FightTree::FightActionController<fight::SequenceTrack > >: calls the function 0x00649080, then the destructor of its base fight::TrackFactory.
// unit: fight::TrackFactoryTemplate<T>::~TrackFactoryTemplate; the class names are the game's own type information (vtable 0x00735378)
// tool: claude-fable-5-2

void __cdecl sub_00649080();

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
template <class T0> class TrackFactoryTemplate : public ::fight::TrackFactory
{
public:
    virtual ~TrackFactoryTemplate();
};
}

namespace fight { class SequenceTrack; }
namespace FightTree { template <class T0> class FightActionController; }

template <> fight::TrackFactoryTemplate<FightTree::FightActionController<fight::SequenceTrack > >::~TrackFactoryTemplate()
{
    sub_00649080();
}
