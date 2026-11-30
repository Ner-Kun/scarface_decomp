// verify: python portal/verify.py reports/to_submit/pc_005A2410.cpp --va 0x005A2410 --bin pc --match 'vfunc_08@GenericP3DMeter@@|vfunc_08@GenericP3DMeter@'
// bin: pc
// va: 0x005A2410
// unit: byte twin of xb 0x0018EF50 (GenericP3DMeter::vfunc_08): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// GenericP3DMeter::vfunc_08 (0x0018EF50, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field10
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
    char m_pad04[0xC];
    Field10* m_Field10; // +0x10
};

void GenericP3DMeter::vfunc_08()
{
    m_Field10->vfunc_17();
}
