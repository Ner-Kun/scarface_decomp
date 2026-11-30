// verify: python portal/verify.py reports/to_submit/pc_005E64F0.cpp --va 0x005E64F0 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VPauseMenuPage@@'
// bin: pc
// va: 0x005E64F0
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces, stores a table address and a kind byte, then registers its fields.
// how: twin
// unit: byte twin of xb 0x001CE120 (xb_001CE120): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_0082A9B4;
extern "C" int DAT_00827FD0;
extern "C" int DAT_0082A9B8;
extern "C" char DAT_00827FB0[];
extern "C" char DAT_007D96CC[];
extern "C" char DAT_007D96D8[];
extern "C" char DAT_0082A9BC;
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class PauseMenuPage;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<PauseMenuPage>::vfunc_02()
{
    sub_00492600(DAT_00827FD0, DAT_0082A9B4);
    DAT_0082A9B8 = (int)DAT_00827FB0;
    DAT_0082A9BC = 7;
    sub_00495A00((int)DAT_007D96D8, 2, 0, 0, 116, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007D96CC, 4, 0, 0, 120, 0, 0, 0, 0);
}
