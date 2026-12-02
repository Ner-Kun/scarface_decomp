// verify: python portal/verify.py reports/to_submit/pc_00435970.cpp --va 0x00435970 --bin pc --match '??1?$TrackFactoryTemplate@V?$FightActionController@VEnterExitScriptTrack@fight@@@FightTree@@@fight'
// bin: pc
// va: 0x00435970
// what: Destructor of fight::TrackFactoryTemplate<FightTree::FightActionController<fight::EnterExitScriptTrack > >: calls the shared empty function 0x005E1BB0, then the destructor of its base fight::TrackFactory.
// unit: fight::TrackFactoryTemplate<T>::~TrackFactoryTemplate; the class names are the game's own type information (vtable 0x007352CC)
// tool: claude-fable-5-2

void __cdecl sub_005E1BB0();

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

namespace fight { class EnterExitScriptTrack; }
namespace FightTree { template <class T0> class FightActionController; }

template <> fight::TrackFactoryTemplate<FightTree::FightActionController<fight::EnterExitScriptTrack > >::~TrackFactoryTemplate()
{
    sub_005E1BB0();
}
