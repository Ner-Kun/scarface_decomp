// verify: python portal/verify.py reports/to_submit/pc_004380E0.cpp --va 0x004380E0 --bin pc --match 'vfunc_06@FEMeshBroadcast@@|vfunc_06@FEMeshBroadcast@'
// bin: pc
// va: 0x004380E0
// unit: byte twin of xb 0x000231A0 (FEMeshBroadcast::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// FEMeshBroadcast::vfunc_06 (0x000231A0, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_00763FFC;

class FEMeshBroadcast
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual float vfunc_06();
    char m_pad04[0xC];
    float m_Field10; // +0x10
    int m_Field14; // +0x14
};

float FEMeshBroadcast::vfunc_06()
{
    if (m_Field14 & 1) {
        return m_Field10;
    }
    return DAT_00763FFC;
}
