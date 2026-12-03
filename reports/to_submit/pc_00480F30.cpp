// bin: pc
// va: 0x00480F30
// what: Creates the type record for StatePropSound objects (their name and size go to its base) and stores it in the game's slot for it.
// unit: om::MetaType<StatePropSound>, created once; class names are the game's own type information (vtable 0x00738E14)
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

class StatePropSound;

extern "C" om::MetaType<StatePropSound >* DAT_00811DC8;

void __cdecl sub_00480F30(int a1, int a2)
{
    DAT_00811DC8 = new om::MetaType<StatePropSound >(a1, a2);
}
