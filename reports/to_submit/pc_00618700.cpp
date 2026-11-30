// verify: python portal/verify.py reports/to_submit/pc_00618700.cpp --va 0x00618700 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VSkyTemplate@@@@|vfunc_02@?$ConcreteClassRep@VSkyTemplate@@@|vfunc_02@?$ConcreteClassRep@USkyTemplate@@@'
// bin: pc
// va: 0x00618700
// unit: byte twin of xb 0x001FD8F0 (ConcreteClassRep<SkyTemplate>::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (transplanted from proto:0x00024510, nearest by portal/tools/similar.py) (the xb match), carried over by port_twins.py

// Same machine code as ConcreteClassRep<SkyTemplate>::vfunc_02 (Proto 0x001C2400), which was matched first;
// its addresses and names were swapped for this function's.
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082D0FC;
extern "C" int DAT_0082D100;
extern "C" char DAT_007DEE48[];
extern "C" char DAT_007DEE54[];
extern "C" char DAT_0080F61C[];
extern "C" int DAT_0080F63C;
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class SkyTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<SkyTemplate>::vfunc_02()
{
    sub_00492600(DAT_0080F63C, DAT_0082D0FC);
    DAT_0082D100 = (int)DAT_0080F61C;
    sub_00495A00((int)DAT_007DEE54, 8, 0, 0, 36, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DEE48, 8, 0, 0, 40, 0, 0, 0, 0);
}
