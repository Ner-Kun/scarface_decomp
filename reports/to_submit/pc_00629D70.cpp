// verify: python portal/verify.py reports/to_submit/pc_00629D70.cpp --va 0x00629D70 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VWheeledVehicleTemplate@@@@|vfunc_02@?$ConcreteClassRep@VWheeledVehicleTemplate@@@|vfunc_02@?$ConcreteClassRep@UWheeledVehicleTemplate@@@'
// bin: pc
// va: 0x00629D70
// unit: byte twin of xb 0x0020C400 (ConcreteClassRep<WheeledVehicleTemplate>::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as ConcreteClassRep<FEGroupObject>::vfunc_02 (0x00024EF0), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<WheeledVehicleTemplate>::vfunc_02 (0x0020C400, 64 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082E0D8;
extern "C" int DAT_0082E0DC;
extern "C" char DAT_007E8CC4[];
extern "C" char DAT_0082DCC4[];
extern "C" int DAT_0082DCE4;
extern "C" char sub_006299A0[];
extern "C" char sub_006299E0[];
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class WheeledVehicleTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<WheeledVehicleTemplate>::vfunc_02()
{
    sub_00492600(DAT_0082DCE4, DAT_0082E0D8);
    DAT_0082E0DC = (int)DAT_0082DCC4;
    sub_00495A00((int)DAT_007E8CC4, 8, 0, 0, 0, 0, 0, (int)sub_006299A0, (int)sub_006299E0);
}
