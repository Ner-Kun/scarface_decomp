// verify: python portal/verify.py reports/to_submit/pc_00512380.cpp --va 0x00512380 --bin pc --match 'vfunc_41@AITask_PedFlee@@|vfunc_41@AITask_PedFlee@'
// bin: pc
// va: 0x00512380
// unit: byte twin of xb 0x00109850 (AITask_PedFlee::vfunc_41): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// AITask_PedFlee::vfunc_41 (0x00109850, 172 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field50
{
    int sub_005292E0(int);
};

struct Object
{
    void sub_00501300();
    int sub_0051F3F0();
    int sub_005708F0(int);
    void sub_00570BC0();
};

class AITask_PedFlee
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
    int sub_0050D6B0();
    int sub_0050D6C0();
    void sub_00511B30();
    void sub_00512000(int);
    void sub_00512120();
    char m_pad04[0x4C];
    Field50 m_Field50; // +0x50
    char m_pad51[0x57];
    int m_FieldA8; // +0xA8
    char m_padAC[0x18];
    int m_FieldC4; // +0xC4
};

void AITask_PedFlee::vfunc_41()
{
    int r_eax, r_edi;

    r_eax = m_Field50.sub_005292E0(5000);
    if ((unsigned char)r_eax) {
        sub_00512120();
        m_FieldA8 = 1;
    }
    if (m_FieldC4 == 8) {
        r_eax = sub_0050D6C0();
        r_eax = ((Object*)*(int*)(r_eax + 340))->sub_0051F3F0();
        if (!((unsigned char)r_eax)) goto L_4D;
        sub_00512000(9);
    }
L_4D:
    r_eax = sub_0050D6C0();
    ((Object*)r_eax)->sub_00501300();
    r_eax = sub_0050D6B0();
    ((Object*)r_eax + 432)->sub_00570BC0();
    r_eax = m_FieldC4;
    if (r_eax == 9) {
        sub_00511B30();
        return;
    }
    r_edi = 2;
    if (r_eax == 7) {
        r_edi = 1;
    }
    r_eax = sub_0050D6B0();
    r_eax = ((Object*)r_eax + 432)->sub_005708F0(r_edi);
    sub_0050D6C0();
}
