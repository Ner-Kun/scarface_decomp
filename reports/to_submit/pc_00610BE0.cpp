// verify: python portal/verify.py reports/to_submit/pc_00610BE0.cpp --va 0x00610BE0 --bin pc --match 'vfunc_09@Targeting@@|vfunc_09@Targeting@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00610BE0
// unit: same source as xb 0x001F6250 (Targeting::vfunc_09): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Targeting::vfunc_09 (0x001F6250, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00615050();
};

extern "C" int DAT_00825A78;
extern "C" int __cdecl sub_00613670(void);

class Targeting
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
    virtual void vfunc_09(int a1);
    char m_pad04[0x141];
    bool m_Field145; // +0x145
    bool m_Field146; // +0x146
};

void Targeting::vfunc_09(int a1)
{
    int r_eax;

    r_eax = DAT_00825A78;
    if (r_eax) {
        r_eax = sub_00613670();
        if (r_eax) {
            ((Object*)r_eax)->sub_00615050();
        }
        r_eax = 1;
        m_Field145 = true;
        m_Field146 = true;
    }
}
