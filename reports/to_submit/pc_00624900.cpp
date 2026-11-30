// verify: python portal/verify.py reports/to_submit/pc_00624900.cpp --va 0x00624900 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VVehicleFlappingJointProperties@@@@|vfunc_02@?$ConcreteClassRep@VVehicleFlappingJointProperties@@@|vfunc_02@?$ConcreteClassRep@UVehicleFlappingJointProperties@@@'
// bin: pc
// va: 0x00624900
// what: Fills in the script system's description of the VehicleFlappingJointProperties class and lists its fields.
// how: twin
// unit: byte twin of xb 0x002082E0 (ConcreteClassRep<VehicleFlappingJointProperties>::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (transplanted from proto:0x00024510, nearest by portal/tools/similar.py) (the xb match), carried over by port_twins.py

// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082DA24;
extern "C" int DAT_0082DA28;
extern "C" char DAT_007E4420[];
extern "C" char DAT_007E4430[];
extern "C" char DAT_0080F3E0[];
extern "C" int DAT_0080F400;
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class VehicleFlappingJointProperties;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<VehicleFlappingJointProperties>::vfunc_02()
{
    sub_00492600(DAT_0080F400, DAT_0082DA24);
    DAT_0082DA28 = (int)DAT_0080F3E0;
    sub_00495A00((int)DAT_007E4430, 16, 0, 0, 40, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007E4420, 16, 0, 0, 56, 0, 0, 0, 0);
}
