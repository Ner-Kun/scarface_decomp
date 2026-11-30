// verify: python portal/verify.py reports/to_submit/pc_0042F740.cpp --va 0x0042F740 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VActionMap@@@@|vfunc_02@?$ConcreteClassRep@VActionMap@@@|vfunc_02@?$ConcreteClassRep@UActionMap@@@'
// bin: pc
// va: 0x0042F740
// what: Static initialiser for ActionMap's class record: fills in two of its fields (one through sub_00070520) at program start.
// how: twin
// unit: byte twin of xb 0x00020A40 (ConcreteClassRep<ActionMap>::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ConcreteClassRep<ActionMap>::vfunc_02 (0x00020A40, 91 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080A2D8;
extern "C" int DAT_0080A2DC;
extern "C" unsigned char DAT_0080A2E0;
extern "C" char DAT_007BD09C[];
extern "C" char DAT_007BD0A8[];
extern "C" char DAT_0080F3E0[];
extern "C" int DAT_0080F400;
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class ActionMap;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<ActionMap>::vfunc_02()
{
    sub_00492600(DAT_0080F400, DAT_0080A2D8);
    DAT_0080A2DC = (int)DAT_0080F3E0;
    DAT_0080A2E0 = 2;
    sub_00495A00((int)DAT_007BD0A8, 4, 0, 0, 40, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007BD09C, 4, 0, 0, 41, 0, 0, 0, 0);
}
