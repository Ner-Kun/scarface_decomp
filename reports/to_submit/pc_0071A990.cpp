// verify: python portal/verify.py reports/to_submit/pc_0071A990.cpp --va 0x0071A990 --bin pc --match 'sub_0071A990'
// bin: pc
// va: 0x0071A990
// unit: byte twin of xb 0x00311F20 (sub_00311F20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (transplanted from proto:0x0016FAA0, nearest by portal/tools/similar.py) (the xb match), carried over by port_twins.py

// Same machine code as sub_00700F20 (PC 0x00700F20), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0071A990
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0072C940[];
extern "C" void __cdecl sub_0070276E(int);

class Class_0071A990
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void sub_0071A990();
};

void Class_0071A990::sub_0071A990()
{
    sub_0070276E((int)DAT_0072C940);
}
