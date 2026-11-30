// verify: python portal/verify.py reports/to_submit/pc_005A2470.cpp --va 0x005A2470 --bin pc --match 'vfunc_10@GenericP3DMeter@'
// bin: pc
// va: 0x005A2470
// what: Hands its number, cut down to a whole number, to slot 29 of the object at +0x10.
// how: twin
// unit: byte twin of xb 0x0018F430 (xb_0018F430): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Object_005A2470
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
    virtual void vfunc_29(short value);   // +0x74: a narrow whole number (the bytes show 16 or 8 bits, not which)
};

class GenericP3DMeter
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
    virtual void vfunc_10(float value);
    char m_pad04[0x0C];
    Object_005A2470* m_Field10;  // +0x10
};

void GenericP3DMeter::vfunc_10(float value)
{
    m_Field10->vfunc_29((short)value);
}
