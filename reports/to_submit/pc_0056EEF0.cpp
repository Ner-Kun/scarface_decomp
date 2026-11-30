// verify: python portal/verify.py reports/to_submit/pc_0056EEF0.cpp --va 0x0056EEF0 --bin pc --match 'vfunc_08@PlayerHeadTracking@@|vfunc_08@PlayerHeadTracking@'
// bin: pc
// va: 0x0056EEF0
// unit: byte twin of xb 0x00160B40 (PlayerHeadTracking::vfunc_08): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// PlayerHeadTracking::vfunc_08 (0x00160B40, 131 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_0056B9F0();
    void sub_005709F0();
    bool sub_00571620();
    int sub_005755D0();
};

extern "C" int DAT_00825A78;
extern "C" int __cdecl sub_0056C6E0(void);

class PlayerHeadTracking
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08(int a1);
    bool sub_0056E4F0(int);
    bool sub_0056E590(int);
    bool sub_0056E9A0(int);
    char m_pad04[0x2C];
    int m_Field30; // +0x30
    int m_Field34; // +0x34
};

void PlayerHeadTracking::vfunc_08(int a1)
{
    int r_ebx, r_edi;

    r_edi = DAT_00825A78;
    r_ebx = 0;
    if (!r_edi) goto L_7D;
    if (!((Object*)r_edi)->sub_00571620()) {
        m_Field30 = 0;
        m_Field34 = 0;
        return;
    }
    r_ebx = r_edi + 432;
    if (!((Object*)r_edi)->sub_005755D0()) {
        if (sub_0056C6E0()) {
            if (((Object*)sub_0056C6E0())->sub_0056B9F0()) goto L_76;
        }
        if (sub_0056E4F0(r_ebx)) goto L_7D;
        if (sub_0056E9A0(r_ebx)) goto L_7D;
        if (sub_0056E590(r_ebx)) goto L_7D;
    }
L_76:
    ((Object*)r_ebx)->sub_005709F0();
L_7D:
    ;
}
