// verify: python portal/verify.py reports/to_submit/pc_00438B10.cpp --va 0x00438B10 --bin pc --match 'vfunc_17@FEGroupObject@@|vfunc_17@FEGroupObject@'
// bin: pc
// va: 0x00438B10
// unit: byte twin of xb 0x00023B70 (FEGroupObject::vfunc_17): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// FEGroupObject::vfunc_17 (0x00023B70, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field40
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
};

class FEGroupObject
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
    virtual void vfunc_17(bool a1);
    char m_pad04[0x3C];
    Field40* m_Field40; // +0x40
};

void FEGroupObject::vfunc_17(bool a1)
{
    *(bool*)((int)m_Field40 + 19) = a1;
    m_Field40->vfunc_08();
}
