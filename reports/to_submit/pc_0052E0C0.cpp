// verify: python portal/verify.py reports/to_submit/pc_0052E0C0.cpp --va 0x0052E0C0 --bin pc --match 'vfunc_04@AIConditionIntervalTimer@@|vfunc_04@AIConditionIntervalTimer@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0052E0C0
// unit: same source as xb 0x00121D50 (AIConditionIntervalTimer::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIConditionIntervalTimer::vfunc_04 (Proto 0x001066C0), which was matched first;
// its addresses and names were swapped for this function's.
// AIConditionIntervalTimer::vfunc_04 (Proto 0x00121D50, 71 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int vfunc_04();
};

extern "C" int DAT_0080AC04;

class AIConditionIntervalTimer
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int vfunc_04();
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    unsigned char m_Field18; // +0x18
};

int AIConditionIntervalTimer::vfunc_04()
{
    int r_eax, r_edi;

    r_eax = DAT_0080AC04;
    r_edi = *(int*)(r_eax + 44);
    if (r_edi != m_Field14) {
        r_eax = m_Field08->vfunc_04();
        if ((unsigned char)r_eax) {
            if (m_Field18) {
                m_Field0C = m_Field0C + (m_Field10 - r_edi);
            }
            m_Field10 = r_edi;
        }
        m_Field18 = (unsigned char)r_eax;
        m_Field14 = r_edi;
    }
    r_eax = 0;
    r_eax = m_Field0C <= 0;
    return r_eax;
}
