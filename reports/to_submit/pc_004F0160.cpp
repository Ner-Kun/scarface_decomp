// verify: python portal/verify.py reports/to_submit/pc_004F0160.cpp --va 0x004F0160 --bin pc --match 'vfunc_00@GameObjectManager@@|vfunc_00@GameObjectManager@'
// bin: pc
// va: 0x004F0160
// what: GameObjectManager's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// how: twin
// unit: byte twin of xb 0x0022BCD0 (GameObjectManager::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// GameObjectManager::vfunc_00 (0x0022BCD0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004EF830(void);
extern "C" void __cdecl sub_0043CE70(int);

class GameObjectManager
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual GameObjectManager* vfunc_00(int a1);
};

GameObjectManager* GameObjectManager::vfunc_00(int a1)
{
    sub_004EF830();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}
