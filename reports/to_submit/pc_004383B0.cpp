// verify: python portal/verify.py reports/to_submit/pc_004383B0.cpp --va 0x004383B0 --bin pc --match 'vfunc_32@FEObject@@|vfunc_32@FEObject@'
// bin: pc
// va: 0x004383B0
// unit: byte twin of xb 0x00023450 (FEObject::vfunc_32): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// FEObject::vfunc_32 (0x00023450, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class FEObject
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
    virtual int vfunc_32(int a1, int a2, int a3);
    char m_pad04[0x1C];
    int m_Field20; // +0x20
};

int FEObject::vfunc_32(int a1, int a2, int a3)
{
    int t1;

    t1 = *(int*)(m_Field20 + 20);
    *(unsigned char*)a1 = (unsigned char)(((unsigned int)*(int*)(m_Field20 + 20)) >> 16);
    *(unsigned char*)a2 = (unsigned char)(((unsigned int)t1) >> 8);
    *(unsigned char*)a3 = (unsigned char)t1;
    return t1;
}
