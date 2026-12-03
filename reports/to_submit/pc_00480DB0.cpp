// bin: pc
// va: 0x00480DB0
// what: Creates the type record for PlaneSound objects (their name and size go to its base) and stores it in the game's slot for it.
// unit: om::MetaType<PlaneSound>, created once; class names are the game's own type information (vtable 0x00738DE4)
// tool: claude-fable-5-2

namespace om
{
class MetaTypeBase
{
public:
    static void* operator new(unsigned int size);     // 0x006EC7A0: from the type records' own allocator
    static void operator delete(void* block);         // 0x006EC7B0
    MetaTypeBase(int a1, int a2);                     // 0x006ECAC0
    virtual void vfunc_00();
    char m_Pad04[0x54];                               // 0x58 bytes in all
};

template <class T0> class MetaType : public MetaTypeBase
{
public:
    MetaType(int a1, int a2) : MetaTypeBase(a1, a2) {}
};
}

class PlaneSound;

extern "C" om::MetaType<PlaneSound >* DAT_00811DBC;

void __cdecl sub_00480DB0(int a1, int a2)
{
    DAT_00811DBC = new om::MetaType<PlaneSound >(a1, a2);
}
