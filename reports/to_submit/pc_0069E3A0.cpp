// verify: python portal/verify.py reports/to_submit/pc_0069E3A0.cpp --va 0x0069E3A0 --bin pc --match 'vfunc_15@VectorCamera@pure3d@@|vfunc_15@VectorCamera@pure3d@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0069E3A0
// unit: same source as xb 0x0028BC00 (pure3d::VectorCamera::vfunc_15): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// pure3d::VectorCamera::vfunc_15 (0x0028BC00, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class VectorCamera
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
    virtual void* vfunc_15();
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
    char m_pad04[0x48];
    int m_Field4C; // +0x4C
    char m_pad50[0x7C];
    bool m_FieldCC; // +0xCC
};

void* VectorCamera::vfunc_15()
{
    if (!m_FieldCC) {
        vfunc_30();
    }
    return &m_Field4C;
}

}
