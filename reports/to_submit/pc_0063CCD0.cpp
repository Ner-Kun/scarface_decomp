// verify: python portal/verify.py reports/to_submit/pc_0063CCD0.cpp --va 0x0063CCD0 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VWakeObject@@@@'
// bin: pc
// va: 0x0063CCD0
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// how: twin
// unit: byte twin of xb 0x0021D710 (xb_0021D710): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_0082ECA4;
extern "C" int DAT_0080F350;
extern "C" int DAT_0082ECA8;
extern "C" char DAT_0080F330[];
extern "C" char DAT_007EAF10[];
extern "C" char sub_005E11A0[];
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class WakeObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<WakeObject>::vfunc_02()
{
    sub_00492600(DAT_0080F350, DAT_0082ECA4);
    DAT_0082ECA8 = (int)DAT_0080F330;
    sub_00495A00((int)DAT_007EAF10, 8, 0, 0, 176, 0, (int)sub_005E11A0, 0, 0);
}
