// verify: python portal/verify.py reports/to_submit/pc_00447DD0.cpp --va 0x00447DD0 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VStreamedTemplate@@@@'
// bin: pc
// va: 0x00447DD0
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// how: twin
// unit: byte twin of xb 0x0002E530 (xb_0002E530): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_0080F610;
extern "C" int DAT_0080F400;
extern "C" int DAT_0080F614;
extern "C" char DAT_0080F3E0[];
extern "C" char DAT_007BF0EC[];
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class StreamedTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<StreamedTemplate>::vfunc_02()
{
    sub_00492600(DAT_0080F400, DAT_0080F610);
    DAT_0080F614 = (int)DAT_0080F3E0;
    sub_00495A00((int)DAT_007BF0EC, 2, 0, 0, 40, 0, 0, 0, 0);
}
