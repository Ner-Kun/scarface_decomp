// verify: python portal/verify.py reports/to_submit/pc_00601250.cpp --va 0x00601250 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VAmbientSpawnObject@@@@|vfunc_02@?$ConcreteClassRep@VAmbientSpawnObject@@@|vfunc_02@?$ConcreteClassRep@UAmbientSpawnObject@@@'
// bin: pc
// va: 0x00601250
// what: Fills in the script system's description of the AmbientSpawnObject class and lists its fields.
// how: twin
// unit: byte twin of xb 0x001E7710 (ConcreteClassRep<AmbientSpawnObject>::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (transplanted from xb:0x000268A0, nearest by portal/tools/similar.py) (the xb match), carried over by port_twins.py

// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082BE30;
extern "C" int DAT_0082BE34;
extern "C" char DAT_007DC1F4[];
extern "C" char DAT_007DC204[];
extern "C" char DAT_0082BCB0[];
extern "C" int DAT_0082BCD0;
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class AmbientSpawnObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<AmbientSpawnObject>::vfunc_02()
{
    sub_00492600(DAT_0082BCD0, DAT_0082BE30);
    DAT_0082BE34 = (int)DAT_0082BCB0;
    sub_00495A00((int)DAT_007DC204, 2, 0, 0, 248, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DC1F4, 2, 0, 0, 236, 0, 0, 0, 0);
}
