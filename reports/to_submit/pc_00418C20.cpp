// verify: python portal/verify.py reports/to_submit/pc_00418C20.cpp --va 0x00418C20 --bin pc --match 'vfunc_08@DramaticCameraAction@@|vfunc_08@DramaticCameraAction@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00418C20
// unit: same source as xb 0x000E4C50 (DramaticCameraAction::vfunc_08): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// DramaticCameraAction::vfunc_08 (0x000E4C50, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00560E90(int);
};

extern "C" int DAT_008251A8;

class DramaticCameraAction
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
    virtual int vfunc_08();
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

int DramaticCameraAction::vfunc_08()
{
    int r_eax;

    r_eax = m_Field08;
    if (*(bool*)(r_eax + 41)) {
        r_eax = ((Object*)DAT_008251A8)->sub_00560E90(0);
    }
    return r_eax;
}
