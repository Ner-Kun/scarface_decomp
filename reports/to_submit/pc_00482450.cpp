// bin: pc
// va: 0x00482450
// what: Hands a block of memory back to the allocator one group of game objects shares (the default allocator when none is set).
// tool: claude-fable-5-2

struct Class_006EE890_First { int m_Field00; };
struct Class_006EE890_Second { int m_Field00; };
struct Class_00811D9C : Class_006EE890_First, Class_006EE890_Second { };

extern "C" Class_00811D9C* DAT_00811D9C;
extern "C" void __cdecl sub_006EE890(Class_006EE890_Second* allocator, void* block);

void __cdecl sub_00482450(void* block)
{
    sub_006EE890(DAT_00811D9C, block);
}
