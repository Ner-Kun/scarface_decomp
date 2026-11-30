// verify: python portal/verify.py reports/to_submit/pc_00515EB0.cpp --va 0x00515EB0 --bin pc --match 'vfunc_41@AITask_InVehicle@@|vfunc_41@AITask_InVehicle@'
// bin: pc
// va: 0x00515EB0
// unit: byte twin of xb 0x0010D030 (AITask_InVehicle::vfunc_41): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// AITask_InVehicle::vfunc_41 (0x0010D030, 81 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004FA500(int);
    void sub_004FAEC0(int);
    int sub_004FB7D0();
    void sub_004FF480(int);
};

extern "C" int __cdecl sub_00443A00(int);

class AITask_InVehicle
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
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    char m_pad04[0x20];
    int m_Field24; // +0x24
    char m_pad28[0x24];
    int m_Field4C; // +0x4C
};

void AITask_InVehicle::vfunc_41()
{
    int r_esi, t3, t6;

    r_esi = sub_00443A00(m_Field24);
    t3 = m_Field4C;
    if (m_Field4C) {
        ((Object*)r_esi)->sub_004FAEC0(t3);
    }
    if (!sub_00443A00(*(int*)(r_esi + 796))) {
        t6 = ((Object*)r_esi)->sub_004FB7D0();
        ((Object*)r_esi)->sub_004FA500(10);
        ((Object*)r_esi)->sub_004FF480(t6);
    }
}
