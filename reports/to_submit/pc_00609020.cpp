// verify: python portal/verify.py reports/to_submit/pc_00609020.cpp --va 0x00609020 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VStatePropDragTemplate@@@@|vfunc_02@?$ConcreteClassRep@VStatePropDragTemplate@@@|vfunc_02@?$ConcreteClassRep@UStatePropDragTemplate@@@'
// bin: pc
// va: 0x00609020
// unit: byte twin of xb 0x001EE760 (ConcreteClassRep<StatePropDragTemplate>::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (transplanted from proto:0x00024510, nearest by portal/tools/similar.py) (the xb match), carried over by port_twins.py

// Same machine code as ConcreteClassRep<StatePropDragTemplate>::vfunc_02 (Proto 0x001B47B0), which was matched first;
// its addresses and names were swapped for this function's.
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082C590;
extern "C" int DAT_0082C594;
extern "C" char DAT_007DD5A8[];
extern "C" char DAT_007DD5BC[];
extern "C" char DAT_0082C0CC[];
extern "C" int DAT_0082C0EC;
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class StatePropDragTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<StatePropDragTemplate>::vfunc_02()
{
    sub_00492600(DAT_0082C0EC, DAT_0082C590);
    DAT_0082C594 = (int)DAT_0082C0CC;
    sub_00495A00((int)DAT_007DD5BC, 6, 0, 0, 36, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DD5A8, 6, 0, 0, 40, 0, 0, 0, 0);
}
