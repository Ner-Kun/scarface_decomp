// verify: python portal/verify.py reports/to_submit/pc_00438650.cpp --va 0x00438650 --bin pc --match 'vfunc_35@FEBoxObject@'
// bin: pc
// va: 0x00438650
// what: FEBoxObject: when either 16-bit argument differs from width / height, stores both and calls 0x22F80.
// how: twin
// unit: byte twin of xb 0x000236A0 (xb_000236A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class FEBoxObject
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
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33(short a1, short a2);
    virtual void vfunc_34();
    virtual void vfunc_35(short a1, short a2);
    void sub_00437E30();
    char m_pad04[0x28];
    short m_width;    // +0x2C
    short m_height;   // +0x2E
    short m_x;        // +0x30
    short m_y;        // +0x32
};

void FEBoxObject::vfunc_35(short a1, short a2)
{
    if (m_width != a1 || m_height != a2) {
        m_width = a1;
        m_height = a2;
        sub_00437E30();
    }
}
