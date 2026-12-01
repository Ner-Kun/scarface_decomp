// verify: python portal/verify.py reports/to_submit/pc_004B3FA0.cpp --va 0x004B3FA0 --bin pc --match 'vfunc_03@PropAttachToObjectBehaviour@@|vfunc_03@PropAttachToObjectBehaviour@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004B3FA0
// unit: same source as xb 0x0008F8D0 (PropAttachToObjectBehaviour::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// PropAttachToObjectBehaviour::vfunc_03 (0x0008F8D0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00443A00(int);

class PropAttachToObjectBehaviour
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03();
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

int PropAttachToObjectBehaviour::vfunc_03()
{
    if (m_Field04) {
        if (!sub_00443A00(m_Field08)) goto L_1D;
        return 1;
    }
L_1D:
    return 0;
}
