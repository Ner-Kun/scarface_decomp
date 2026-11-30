// verify: python portal/verify.py reports/to_submit/pc_005BFFC0.cpp --va 0x005BFFC0 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VHUDElement2@@@@|vfunc_02@?$ConcreteClassRep@VHUDElement2@@@|vfunc_02@?$ConcreteClassRep@UHUDElement2@@@'
// bin: pc
// va: 0x005BFFC0
// what: Fills in the script system's description of the HUDElement2 class and lists its fields.
// how: twin
// unit: byte twin of xb 0x001BD1A0 (ConcreteClassRep<HUDElement2>::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (transplanted from proto:0x00024510, nearest by portal/tools/similar.py) (the xb match), carried over by port_twins.py

// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00827FD0;
extern "C" int DAT_00827FD4;
extern "C" char DAT_007D4E70[];
extern "C" char DAT_007D4E78[];
extern "C" char DAT_0080F3E0[];
extern "C" int DAT_0080F400;
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class HUDElement2;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<HUDElement2>::vfunc_02()
{
    sub_00492600(DAT_0080F400, DAT_00827FD0);
    DAT_00827FD4 = (int)DAT_0080F3E0;
    sub_00495A00((int)DAT_007D4E78, 8, 0, 0, 84, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007D4E70, 8, 0, 0, 88, 0, 0, 0, 0);
}
