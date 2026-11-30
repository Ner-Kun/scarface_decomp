// verify: python portal/verify.py reports/to_submit/pc_0059EAE0.cpp --va 0x0059EAE0 --bin pc --match 'vfunc_03@ExoticsHUDMenuItem@ExoticsHUD2@@|vfunc_03@ExoticsHUDMenuItem@ExoticsHUD2@'
// bin: pc
// va: 0x0059EAE0
// unit: byte twin of xb 0x0018B740 (ExoticsHUD2::ExoticsHUDMenuItem::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ExoticsHUD2::ExoticsHUDMenuItem::vfunc_03 (0x0018B740, 55 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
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
    virtual void vfunc_17(int);
};

namespace ExoticsHUD2 {

class ExoticsHUDMenuItem
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int a1);
    char m_pad04[0x1];
    unsigned char m_Field05; // +0x05
    char m_pad06[0x2A];
    int m_Field30; // +0x30
    int m_Field34; // +0x34
    char m_pad38[0x4];
    int m_Field3C; // +0x3C
};

void ExoticsHUDMenuItem::vfunc_03(int a1)
{
    int t1, t3, t5;

    t1 = m_Field34;
    if (m_Field34) {
        ((Object*)t1)->vfunc_17(a1);
    }
    t3 = m_Field30;
    if (m_Field30) {
        ((Object*)t3)->vfunc_17(a1);
    }
    t5 = m_Field3C;
    if (m_Field3C) {
        ((Object*)t5)->vfunc_17(a1);
    }
    m_Field05 = (unsigned char)a1;
}

}
