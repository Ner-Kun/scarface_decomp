// verify: python portal/verify.py reports/to_submit/pc_0063BE60.cpp --va 0x0063BE60 --bin pc --match 'vfunc_29@BoatDrivingRewardsObject@@|vfunc_29@BoatDrivingRewardsObject@'
// bin: pc
// va: 0x0063BE60
// unit: byte twin of xb 0x0021CBB0 (BoatDrivingRewardsObject::vfunc_29): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// BoatDrivingRewardsObject::vfunc_29 (0x0021CBB0, 68 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field18C
{
    void sub_004E7BB0(int);
};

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

class BoatDrivingRewardsObject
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
    char m_pad31[0x15B];
    Field18C m_Field18C; // +0x18C
};

void BoatDrivingRewardsObject::vfunc_29(int a1)
{
    int t2;

    if (m_Field30.sub_004979A0()) {
        t2 = m_Field30.sub_004E6DA0();
        sub_0063BDC0(t2);
        ((Object*)t2)->sub_004E7170(a1, (int)this);
    }
    m_Field18C.sub_004E7BB0(a1);
}
