// verify: python portal/verify.py reports/to_submit/pc_004139D0.cpp --va 0x004139D0 --bin pc --match '??0?$TrackFactoryTemplate@VDramaticCameraTrack@@@fight'
// bin: pc
// va: 0x004139D0
// what: Constructor of fight::TrackFactoryTemplate<DramaticCameraTrack >: builds the base entity, sets its name from the argument (0x006683C0) and calls the function 0x0041D720.
// unit: fight::TrackFactoryTemplate<T>::TrackFactoryTemplate; the class names are the game's own type information (vtable 0x00730A70)
// tool: claude-fable-5-2

void __cdecl sub_0041D720();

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

class DramaticCameraTrack;

template <> fight::TrackFactoryTemplate<DramaticCameraTrack >::TrackFactoryTemplate(const char* name)
{
    m_Field08.sub_006683C0(name);
    sub_0041D720();
}
