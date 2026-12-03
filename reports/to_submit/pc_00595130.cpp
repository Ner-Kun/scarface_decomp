// verify: python portal/verify.py reports/to_submit/pc_00595130.cpp --va 0x00595130 --bin pc --match 'vfunc_07@?$TrackFactoryTemplate@VNISCharacterVisibilityTrack@@@fight@@'
// bin: pc
// va: 0x00595130
// what: Makes a new NISCharacterVisibilityTrack for the fight system and gives it the name this factory is registered under.
// unit: fight::TrackFactoryTemplate<NISCharacterVisibilityTrack>, the create slot (7); the class names are the game's own type information
// tool: claude-fable-5-2

extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);
extern "C" void __cdecl OperatorDelete(void* object);

class Class_00668370
{
public:
    Class_00668370* sub_00668370(int a1);
    int m_Field00; // +0x00
};

class NISCharacterVisibilityTrack;

class NISCharacterVisibilityTrack
{
public:
    // Its memory comes from the engine library's allocator (0x006E97D0, which hands on to the game's heap).
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
    // The copy of this function the compiler keeps out of line is the five bytes at 0x006E9810; the
    // clean-up code for a constructor that fails calls it.
    static void operator delete(void* object) { OperatorDelete(object); }
    NISCharacterVisibilityTrack();
    virtual void vfunc_00();
    int m_Field04;              // +0x04
    Class_00668370 m_Field08;   // +0x08: the name it goes by
    char m_Pad0C[0x10];          // +0x0C: 0x1C bytes in all
};

namespace fight
{
template <class T0> class TrackFactoryTemplate
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual T0* vfunc_07();
    int m_Field04;              // +0x04
    Class_00668370 m_Field08;   // +0x08: the name the factory is registered under
};
}

template <> NISCharacterVisibilityTrack* fight::TrackFactoryTemplate<NISCharacterVisibilityTrack >::vfunc_07()
{
    NISCharacterVisibilityTrack* made = new NISCharacterVisibilityTrack;
    if (this) {
        made->m_Field08.sub_00668370((int)&m_Field08);
    }
    return made;
}
