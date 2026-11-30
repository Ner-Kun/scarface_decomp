// verify: python portal/verify.py reports/to_submit/pc_00642700.cpp --va 0x00642700 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VTurfTriggerObject@@@@'
// bin: pc
// va: 0x00642700
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// how: twin
// unit: byte twin of xb 0x00222F50 (xb_00222F50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_0082FE00;
extern "C" int DAT_0080F400;
extern "C" int DAT_0082FE04;
extern "C" char DAT_0080F3E0[];
extern "C" char DAT_007EB674[];
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class TurfTriggerObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<TurfTriggerObject>::vfunc_02()
{
    sub_00492600(DAT_0080F400, DAT_0082FE00);
    DAT_0082FE04 = (int)DAT_0080F3E0;
    sub_00495A00((int)DAT_007EB674, 2, 0, 0, 36, 0, 0, 0, 0);
}
