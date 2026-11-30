// verify: python portal/verify.py reports/to_submit/pc_00624A10.cpp --va 0x00624A10 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VVehicleRenderMaskTemplate@@@@|vfunc_02@?$ConcreteClassRep@VVehicleRenderMaskTemplate@@@|vfunc_02@?$ConcreteClassRep@UVehicleRenderMaskTemplate@@@'
// bin: pc
// va: 0x00624A10
// unit: byte twin of xb 0x00208370 (ConcreteClassRep<VehicleRenderMaskTemplate>::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (transplanted from proto:0x0019F9B0, nearest by portal/tools/similar.py) (the xb match), carried over by port_twins.py

// Same machine code as ConcreteClassRep<VehicleFixedWeaponTemplate>::vfunc_02 (Proto 0x001CCFE0), which was matched first;
// its addresses and names were swapped for this function's.
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082DA50;
extern "C" int DAT_0082DA54;
extern "C" char DAT_007E4444[];
extern "C" char DAT_007E4454[];
extern "C" char DAT_0082D744[];
extern "C" int DAT_0082D764;
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class VehicleRenderMaskTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<VehicleRenderMaskTemplate>::vfunc_02()
{
    sub_00492600(DAT_0082D764, DAT_0082DA50);
    DAT_0082DA54 = (int)DAT_0082D744;
    sub_00495A00((int)DAT_007E4454, 8, 0, 0, 44, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007E4444, 8, 0, 0, 48, 0, 0, 0, 0);
}
