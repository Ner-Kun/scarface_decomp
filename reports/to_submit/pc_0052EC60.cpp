// verify: python portal/verify.py reports/to_submit/pc_0052EC60.cpp --va 0x0052EC60 --bin pc --match 'vfunc_00@AITask_CarDangerTask@@|vfunc_00@AITask_CarDangerTask@'
// bin: pc
// va: 0x0052EC60
// unit: byte twin of xb 0x001226A0 (AITask_CarDangerTask::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AITask_CarDangerTask::vfunc_00 (0x001226A0, 57 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field04
{
    void sub_00401490();
};

struct FieldM54
{
    bool sub_0050D660();
};

struct Object
{
    int sub_0050D6C0();
    int sub_006E7EA0();
};

class AITask_CarDangerTask
{
public:
    virtual void vfunc_00(int a1);
    Field04 m_Field04; // +0x04
    char m_pad05[0x7];
    int m_Field0C; // +0x0C
};

void AITask_CarDangerTask::vfunc_00(int a1)
{
    int r_edi;

    r_edi = (int)(((char*)this - 0x54));
    if (!((FieldM54*)(int)(((char*)this - 0x54)))->sub_0050D660()) {
        m_Field0C = ((Object*)a1)->sub_006E7EA0();
    }
    *(bool*)(((Object*)r_edi)->sub_0050D6C0() + 1394) = true;
    m_Field04.sub_00401490();
}
