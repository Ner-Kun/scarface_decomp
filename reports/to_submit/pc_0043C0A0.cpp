// verify: python portal/verify.py reports/to_submit/pc_0043C0A0.cpp --va 0x0043C0A0 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VGraph@@@@|vfunc_02@?$ConcreteClassRep@VGraph@@@|vfunc_02@?$ConcreteClassRep@UGraph@@@'
// bin: pc
// va: 0x0043C0A0
// unit: byte twin of xb 0x000268A0 (ConcreteClassRep<Graph>::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ConcreteClassRep<Graph>::vfunc_02 (0x000268A0, 84 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080C7F4;
extern "C" int DAT_0080C7F8;
extern "C" char DAT_007BE1D4[];
extern "C" char DAT_007BE1DC[];
extern "C" char DAT_0080F228[];
extern "C" int DAT_0080F248;
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class Graph;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<Graph>::vfunc_02()
{
    sub_00492600(DAT_0080F248, DAT_0080C7F4);
    DAT_0080C7F8 = (int)DAT_0080F228;
    sub_00495A00((int)DAT_007BE1DC, 2, 0, 0, 48, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007BE1D4, 2, 0, 0, 52, 0, 0, 0, 0);
}
