// verify: python portal/verify.py reports/to_submit/pc_00617520.cpp --va 0x00617520 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VMainCharacterTemplate@@@@'
// bin: pc
// va: 0x00617520
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then registers its fields (sub_00073780).
// how: twin
// unit: byte twin of xb 0x001FCD10 (xb_001FCD10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_0082CE68;
extern "C" int DAT_0082CE3C;
extern "C" int DAT_0082CE6C;
extern "C" char DAT_0082CE1C[];
extern "C" char DAT_007DE18C[];
extern "C" char DAT_007DE19C[];
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class MainCharacterTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<MainCharacterTemplate>::vfunc_02()
{
    sub_00492600(DAT_0082CE3C, DAT_0082CE68);
    DAT_0082CE6C = (int)DAT_0082CE1C;
    sub_00495A00((int)DAT_007DE19C, 8, 0, 0, 164, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE18C, 4, 0, 0, 168, 0, 0, 0, 0);
}
