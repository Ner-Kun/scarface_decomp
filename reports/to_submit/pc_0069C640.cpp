// verify: python portal/verify.py reports/to_submit/pc_0069C640.cpp --va 0x0069C640 --bin pc --match 'vfunc_27@Geometry@pure3d@@|vfunc_27@Geometry@pure3d@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0069C640
// unit: same source as xb 0x0027FEB0 (pure3d::Geometry::vfunc_27): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// pure3d::Geometry::vfunc_27 (0x0027FEB0, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00683600(void);

namespace pure3d {

class Geometry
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
    virtual int vfunc_27();
    char m_pad04[0x60];
    int m_Field64; // +0x64
};

int Geometry::vfunc_27()
{
    int r_eax;

    r_eax = sub_00683600();
    if (m_Field64) {
        r_eax += 1;
    }
    return r_eax;
}

}
