// verify: python portal/verify.py reports/to_submit/pc_0063BE20.cpp --va 0x0063BE20 --bin pc --match 'vfunc_29@DrivingRewardsObject@@|vfunc_29@DrivingRewardsObject@'
// bin: pc
// va: 0x0063BE20
// unit: byte twin of xb 0x0021CB70 (DrivingRewardsObject::vfunc_29): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as DrivingRewardsObject::vfunc_27 (Proto 0x001E07A0), which was matched first;
// its addresses and names were swapped for this function's.
// DrivingRewardsObject::vfunc_29 (Proto 0x0021CB70, 54 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field30
{
    int sub_004979A0();
    int sub_004E6DA0();
};

struct Object
{
    void sub_004E7170(int, int);
};

extern "C" void __cdecl sub_0063BDC0(int);

class DrivingRewardsObject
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
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29(int a1);
    char m_pad04[0x2C];
    Field30 m_Field30; // +0x30
};

void DrivingRewardsObject::vfunc_29(int a1)
{
    int t2;

    if (m_Field30.sub_004979A0()) {
        t2 = m_Field30.sub_004E6DA0();
        sub_0063BDC0(t2);
        ((Object*)t2)->sub_004E7170(a1, (int)this);
    }
}
