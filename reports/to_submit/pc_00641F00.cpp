// verify: python portal/verify.py reports/to_submit/pc_00641F00.cpp --va 0x00641F00 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VAddressManager@@@@|vfunc_02@?$ConcreteClassRep@VAddressManager@@@|vfunc_02@?$ConcreteClassRep@UAddressManager@@@'
// bin: pc
// va: 0x00641F00
// what: Static initialiser for AddressManager's class record: fills in two of its fields (one through sub_00070520) at program start.
// how: twin
// unit: byte twin of xb 0x00222800 (ConcreteClassRep<AddressManager>::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as ConcreteClassRep<CollisionSurfaceType>::vfunc_02 (0x00011450), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<AddressManager>::vfunc_02 (0x00222800, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082F644;
extern "C" int DAT_0082F648;
extern "C" char DAT_0080F3E0[];
extern "C" int DAT_0080F400;
extern "C" void __cdecl sub_00641E00(void);
extern "C" void __cdecl sub_00492600(int, int);

class AddressManager;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<AddressManager>::vfunc_02()
{
    sub_00492600(DAT_0080F400, DAT_0082F644);
    DAT_0082F648 = (int)DAT_0080F3E0;
    sub_00641E00();
}
