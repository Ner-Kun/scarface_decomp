// verify: python portal/verify.py reports/to_submit/pc_00590030.cpp --va 0x00590030 --bin pc --match 'vfunc_08@NISSequencePlayAction@@|vfunc_08@NISSequencePlayAction@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00590030
// unit: same source as xb 0x0017EDF0 (NISSequencePlayAction::vfunc_08): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// NISSequencePlayAction::vfunc_08 (0x0017EDF0, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00655AA0();
};

extern "C" int DAT_008251A8;

class NISSequencePlayAction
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
    char m_pad04[0xC];
    int m_Field10; // +0x10
};

int NISSequencePlayAction::vfunc_08()
{
    int r_eax;

    r_eax = ((Object*)DAT_008251A8)->sub_00655AA0();
    *(int*)(r_eax + 508) = 0;
    r_eax = m_Field10;
    if (r_eax) {
        *(int*)(r_eax + 36) -= 1;
        m_Field10 = 0;
    }
    return r_eax;
}
