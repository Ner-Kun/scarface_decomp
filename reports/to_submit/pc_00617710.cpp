// verify: python portal/verify.py reports/to_submit/pc_00617710.cpp --va 0x00617710 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VCharacterDynamicAnimationTemplate@@@@'
// bin: pc
// va: 0x00617710
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// how: twin
// unit: byte twin of xb 0x001FCE00 (xb_001FCE00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_0082CEC0;
extern "C" int DAT_0080F63C;
extern "C" int DAT_0082CEC4;
extern "C" char DAT_0080F61C[];
extern "C" char DAT_007DE20C[];
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class CharacterDynamicAnimationTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<CharacterDynamicAnimationTemplate>::vfunc_02()
{
    sub_00492600(DAT_0080F63C, DAT_0082CEC0);
    DAT_0082CEC4 = (int)DAT_0080F61C;
    sub_00495A00((int)DAT_007DE20C, 8, 0, 0, 36, 0, 0, 0, 0);
}
