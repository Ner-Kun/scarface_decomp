// verify: python portal/verify.py reports/to_submit/pc_005CF7D0.cpp --va 0x005CF7D0 --bin pc --match 'vfunc_29@HUDMissionReadout@@|vfunc_29@HUDMissionReadout@'
// bin: pc
// va: 0x005CF7D0
// unit: byte twin of xb 0x001A32F0 (HUDMissionReadout::vfunc_29): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// HUDMissionReadout::vfunc_29 (0x001A32F0, 59 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007553D0[];
extern "C" char DAT_007553E8[];
extern "C" int __cdecl sub_00438F20(int);
extern "C" void __cdecl sub_005CF430(void);

class HUDMissionReadout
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
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    char m_pad04[0x7C];
    int m_Field80; // +0x80
    char m_pad84[0x1C];
    int m_FieldA0; // +0xA0
};

void HUDMissionReadout::vfunc_29()
{
    sub_005CF430();
    if (m_Field80 == 1) {
        m_FieldA0 = sub_00438F20((int)DAT_007553E8);
        return;
    }
    m_FieldA0 = sub_00438F20((int)DAT_007553D0);
}
