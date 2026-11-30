// verify: python portal/verify.py reports/to_submit/pc_005F1120.cpp --va 0x005F1120 --bin pc --match 'vfunc_04@SoundLocationObject@@|vfunc_04@SoundLocationObject@'
// bin: pc
// va: 0x005F1120
// unit: byte twin of xb 0x001D7C50 (SoundLocationObject::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// SoundLocationObject::vfunc_04 (0x001D7C50, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field84
{
    void sub_005F0E30();
};

extern "C" void __stdcall sub_004444D0(int);

class SoundLocationObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    char m_pad04[0x80];
    Field84* m_Field84; // +0x84
    int m_Field88; // +0x88
};

void SoundLocationObject::vfunc_04(int a1)
{
    sub_004444D0(a1);
    m_Field88 = (int)m_Field84;
    m_Field84->sub_005F0E30();
}
