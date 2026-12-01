// verify: python portal/verify.py reports/to_submit/pc_004380D0.cpp --va 0x004380D0 --bin pc --match 'vfunc_07@FEMeshBroadcast@@|vfunc_07@FEMeshBroadcast@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004380D0
// unit: same source as xb 0x00023180 (FEMeshBroadcast::vfunc_07): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as FEMeshBroadcast::vfunc_07 (Proto 0x00021030), which was matched first;
// its addresses and names were swapped for this function's.

// FEMeshBroadcast::vfunc_07 (Proto 0x00023180, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class FEMeshBroadcast
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07(float a1);
    char m_pad04[0x8];
    float m_Field0C; // +0x0C
    char m_pad10[0x4];
    unsigned char m_Field14; // +0x14
};

void FEMeshBroadcast::vfunc_07(float a1)
{
    m_Field14 = (unsigned char)(m_Field14 | 1);
    m_Field0C = a1;
}
