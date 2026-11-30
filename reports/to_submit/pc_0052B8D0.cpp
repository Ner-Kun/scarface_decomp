// verify: python portal/verify.py reports/to_submit/pc_0052B8D0.cpp --va 0x0052B8D0 --bin pc --match 'vfunc_03@AIActionRepeatIndefinite@@|vfunc_03@AIActionRepeatIndefinite@'
// bin: pc
// va: 0x0052B8D0
// unit: byte twin of xb 0x0011FC60 (AIActionRepeatIndefinite::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AIActionRepeatIndefinite::vfunc_03 (0x0011FC60, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    void sub_00529510();
    int sub_00529520();
};

class AIActionRepeatIndefinite
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03();
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
    int m_Field0C; // +0x0C
};

int AIActionRepeatIndefinite::vfunc_03()
{
    if (!(m_Field0C & 1)) {
        if (m_Field08->sub_00529520() != 2) goto L_1E;
        m_Field08->sub_00529510();
    }
L_1E:
    return 1;
}
