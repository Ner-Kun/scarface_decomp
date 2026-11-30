// verify: python portal/verify.py reports/to_submit/pc_00443320.cpp --va 0x00443320 --bin pc --match 'vfunc_29@PositionObject@@|vfunc_29@PositionObject@'
// bin: pc
// va: 0x00443320
// unit: byte twin of xb 0x0002A6B0 (PositionObject::vfunc_29): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// PositionObject::vfunc_29 (0x0002A6B0, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class PositionObject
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
    virtual int vfunc_29(int a1);
    char m_pad04[0x1C];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
    int m_Field28; // +0x28
};

int PositionObject::vfunc_29(int a1)
{
    int t1;

    m_Field20 = *(int*)a1;
    m_Field24 = *(int*)(a1 + 4);
    t1 = *(int*)(a1 + 8);
    m_Field28 = *(int*)(a1 + 8);
    return t1;
}
