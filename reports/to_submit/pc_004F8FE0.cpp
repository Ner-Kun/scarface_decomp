// verify: python portal/verify.py reports/to_submit/pc_004F8FE0.cpp --va 0x004F8FE0 --bin pc --match 'vfunc_07@WatchRunningPed@@|vfunc_07@WatchRunningPed@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F8FE0
// unit: same source as xb 0x000F05C0 (WatchRunningPed::vfunc_07): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// WatchRunningPed::vfunc_07 (0x000F05C0, 64 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field14
{
    bool sub_00401220();
    void sub_00401460(int, int);
};

extern "C" int __cdecl sub_00443A00(int);

class WatchRunningPed
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual int vfunc_07();
    bool sub_004F89E0(int, int);
    char m_pad04[0xC];
    int m_Field10; // +0x10
    Field14 m_Field14; // +0x14
};

int WatchRunningPed::vfunc_07()
{
    int t2;

    t2 = sub_00443A00(m_Field10);
    if (sub_004F89E0(t2, t2 + 100)) {
        m_Field14.sub_00401460(700, 1500);
    }
    return !m_Field14.sub_00401220();
}
