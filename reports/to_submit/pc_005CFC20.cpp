// verify: python portal/verify.py reports/to_submit/pc_005CFC20.cpp --va 0x005CFC20 --bin pc --match 'vfunc_00@HUDTrackable@@|vfunc_00@HUDTrackable@'
// bin: pc
// va: 0x005CFC20
// unit: byte twin of xb 0x001A30E0 (HUDTrackable::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// HUDTrackable::vfunc_00 (0x001A30E0, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int);
};

class HUDTrackable
{
public:
    virtual void vfunc_00(int a1, int a2);
    int m_Field04; // +0x04
    char m_pad08[0x18];
    int m_Field20; // +0x20
    char m_pad24[0x8];
    int m_Field2C; // +0x2C
};

void HUDTrackable::vfunc_00(int a1, int a2)
{
    int r_eax, t1;

    r_eax = a1;
    if (a1 == m_Field2C) {
        r_eax = *(int*)(a2 + 8);
        t1 = m_Field20;
        m_Field04 = r_eax;
        r_eax = ((Object*)t1)->vfunc_03(r_eax);
        *(unsigned char*)((char*)this - 0x4) |= 1;
    }
}
