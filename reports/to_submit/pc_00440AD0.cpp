// verify: python portal/verify.py reports/to_submit/pc_00440AD0.cpp --va 0x00440AD0 --bin pc --match 'vfunc_01@NISStreamPartitionInfo@@|vfunc_01@NISStreamPartitionInfo@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00440AD0
// unit: same source as xb 0x000CE350 (NISStreamPartitionInfo::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// NISStreamPartitionInfo::vfunc_01 (0x000CE350, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class NISStreamPartitionInfo
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int);
    int m_Field04; // +0x04
};

void NISStreamPartitionInfo::vfunc_01()
{
    m_Field04 -= 1;
    if (!m_Field04) {
        vfunc_03(1);
    }
}
