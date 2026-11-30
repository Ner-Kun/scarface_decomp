// verify: python portal/verify.py reports/to_submit/pc_00446550.cpp --va 0x00446550 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VGameObject@@@@|vfunc_02@?$ConcreteClassRep@VGameObject@@@|vfunc_02@?$ConcreteClassRep@UGameObject@@@'
// bin: pc
// va: 0x00446550
// unit: byte twin of xb 0x0002D4C0 (ConcreteClassRep<GameObject>::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as ConcreteClassRep<CollisionSurfaceType>::vfunc_02 (0x00011450), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<GameObject>::vfunc_02 (0x0002D4C0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080F038;
extern "C" int DAT_0080F03C;
extern "C" char DAT_0080F228[];
extern "C" int DAT_0080F248;
extern "C" void __cdecl sub_00446430(void);
extern "C" void __cdecl sub_00492600(int, int);

class GameObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<GameObject>::vfunc_02()
{
    sub_00492600(DAT_0080F248, DAT_0080F038);
    DAT_0080F03C = (int)DAT_0080F228;
    sub_00446430();
}
