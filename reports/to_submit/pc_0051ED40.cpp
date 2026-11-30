// verify: python portal/verify.py reports/to_submit/pc_0051ED40.cpp --va 0x0051ED40 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VPathGroup@@@@'
// bin: pc
// va: 0x0051ED40
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// how: twin
// unit: byte twin of xb 0x00115C60 (xb_00115C60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_00823B74;
extern "C" int DAT_0080EFE0;
extern "C" int DAT_00823B78;
extern "C" char DAT_0080EFC0[];
extern "C" char DAT_007C956C[];
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class PathGroup;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<PathGroup>::vfunc_02()
{
    sub_00492600(DAT_0080EFE0, DAT_00823B74);
    DAT_00823B78 = (int)DAT_0080EFC0;
    sub_00495A00((int)DAT_007C956C, 6, 0, 0, 64, 0, 0, 0, 0);
}
