// verify: python portal/verify.py reports/to_submit/pc_00435A40.cpp --va 0x00435A40 --bin pc --match '??0?$TrackFactoryTemplate@V?$FightActionController@VSequenceTrack@fight@@@FightTree@@@fight'
// bin: pc
// va: 0x00435A40
// what: Constructor of fight::TrackFactoryTemplate<FightTree::FightActionController<fight::SequenceTrack > >: builds the base entity, sets its name from the argument (0x006683C0) and calls the function 0x006492D0.
// unit: fight::TrackFactoryTemplate<T>::TrackFactoryTemplate; the class names are the game's own type information (vtable 0x00735378)
// tool: claude-fable-5-2

void __cdecl sub_006492D0();

namespace pure3d
{
// The entity's name key (+0x08).
struct Class_006683C0
{
    void sub_006683C0(const char* name);
    int m_Field00;
};

class Entity
{
public:
    Entity();                           // 0x006683F0
    virtual ~Entity();
    int m_Field04;                      // +0x04
    Class_006683C0 m_Field08;           // +0x08
};
}

namespace fight
{
class TrackFactory : public ::pure3d::Entity
{
public:
    virtual ~TrackFactory();        // 0x00643D90: this constructor's unwind function goes there
};
}

namespace fight
{
template <class T0> class TrackFactoryTemplate : public ::fight::TrackFactory
{
public:
    TrackFactoryTemplate(const char* name);
};
}

namespace fight { class SequenceTrack; }
namespace FightTree { template <class T0> class FightActionController; }

template <> fight::TrackFactoryTemplate<FightTree::FightActionController<fight::SequenceTrack > >::TrackFactoryTemplate(const char* name)
{
    m_Field08.sub_006683C0(name);
    sub_006492D0();
}
