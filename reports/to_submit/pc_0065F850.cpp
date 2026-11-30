// verify: python portal/verify.py reports/to_submit/pc_0065F850.cpp --va 0x0065F850 --bin pc --match 'sub_0065F850'
// bin: pc
// va: 0x0065F850
// unit: byte twin of xb 0x002BE680 (sub_002BE680): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00280780 (Proto 0x00280780), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0065F850 (Proto 0x002BE680, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field00
{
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
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33(int);
};

extern "C" int DAT_00831628;

class Class_0065F850
{
public:
    void sub_0065F850();
    Field00* m_Field00; // +0x00
};

void Class_0065F850::sub_0065F850()
{
    m_Field00->vfunc_33(DAT_00831628);
    DAT_00831628 = 0;
}
