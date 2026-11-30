// verify: python portal/verify.py reports/to_submit/pc_004387A0.cpp --va 0x004387A0 --bin pc --match 'vfunc_05@FEMeshBroadcast@@|vfunc_05@FEMeshBroadcast@'
// bin: pc
// va: 0x004387A0
// unit: byte twin of xb 0x00023800 (FEMeshBroadcast::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// FEMeshBroadcast::vfunc_05 (0x00023800, 57 bytes)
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
    virtual void vfunc_06(int, int);
    virtual void vfunc_07(int, int);
};

class FEMeshBroadcast
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05(int a1);
    char m_pad04[0x10];
    int m_Field14; // +0x14
};

int FEMeshBroadcast::vfunc_05(int a1)
{
    if (m_Field14 & 2) {
        ((Object*)*(int*)(a1 + 12))->vfunc_06(0x444D4345, 0);
    }
    if (m_Field14 & 1) {
        ((Object*)*(int*)(a1 + 12))->vfunc_07(0x45444146, 0);
    }
    return a1;
}
