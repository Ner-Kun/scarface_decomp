// verify: python portal/verify.py reports/to_submit/pc_00535350.cpp --va 0x00535350 --bin pc --match 'vfunc_02@AITask_WatchDangerSource@@|vfunc_02@AITask_WatchDangerSource@'
// bin: pc
// va: 0x00535350
// unit: byte twin of xb 0x00127FA0 (AITask_WatchDangerSource::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AITask_WatchDangerSource::vfunc_02 (0x00127FA0, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class AITask_WatchDangerSource
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02(int a1);
    char m_pad04[0x78];
    int m_Field7C; // +0x7C
    int m_Field80; // +0x80
    int m_Field84; // +0x84
    int m_Field88; // +0x88
    int m_Field8C; // +0x8C
};

int AITask_WatchDangerSource::vfunc_02(int a1)
{
    *(int*)a1 = m_Field7C;
    *(int*)(a1 + 4) = m_Field80;
    *(int*)(a1 + 8) = m_Field84;
    *(int*)(a1 + 12) = m_Field88;
    *(int*)(a1 + 16) = m_Field8C;
    return a1;
}
