// verify: python portal/verify.py reports/to_submit/pc_0052BC40.cpp --va 0x0052BC40 --bin pc --match 'vfunc_00@AIActionRepeatIndefinite@@|vfunc_00@AIActionRepeatIndefinite@'
// bin: pc
// va: 0x0052BC40
// what: AIActionRepeatIndefinite's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// how: twin
// unit: byte twin of xb 0x00120020 (AIActionRepeatIndefinite::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionRepeatIndefinite::vfunc_00 (0x00120020, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0052BC00(void);
extern "C" void __cdecl sub_0043CE70(int);

class AIActionRepeatIndefinite
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual AIActionRepeatIndefinite* vfunc_00(int a1);
};

AIActionRepeatIndefinite* AIActionRepeatIndefinite::vfunc_00(int a1)
{
    sub_0052BC00();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}
