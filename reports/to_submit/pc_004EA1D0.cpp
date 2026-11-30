// verify: python portal/verify.py reports/to_submit/pc_004EA1D0.cpp --va 0x004EA1D0 --bin pc --match 'sub_004EA1D0'
// bin: pc
// va: 0x004EA1D0
// unit: byte twin of xb 0x00225810 (sub_00225810): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004EA1D0 (0x00225810, 145 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field30
{
    void sub_004BF5B0(int);
};

struct Object
{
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
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
    virtual void vfunc_52();
    virtual void vfunc_53();
    virtual void vfunc_54();
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59();
    virtual void vfunc_60();
    virtual void vfunc_61();
    virtual void vfunc_62(int, int);
};

extern "C" int DAT_00825A78;
extern "C" int __cdecl sub_004F2510(int);
extern "C" int __cdecl sub_004F3940(int, int, int, int);

class Class_004EA1D0
{
public:
    int sub_004EA1D0(int a1, int a2);
    void sub_004E8740(int);
    char m_pad00[0x1C];
    int m_Field1C; // +0x1C
    char m_pad20[0x10];
    Field30 m_Field30; // +0x30
    char m_pad31[0x3];
    int m_Field34; // +0x34
    int m_Field38; // +0x38
};

int Class_004EA1D0::sub_004EA1D0(int a1, int a2)
{
    int r_eax;

    m_Field34 = a2;
    m_Field30.sub_004BF5B0(0);
    r_eax = a1;
    if (a1) {
        if (a2 <= -1) goto L_54;
        m_Field34 = a2;
        m_Field30.sub_004BF5B0(a1);
        r_eax = (int)(&m_Field38);
        sub_004E8740((int)(&m_Field38));
        r_eax = sub_004F3940(0x3E4CCCCD, 0, 0, 1);
        return r_eax;
    }
L_54:
    r_eax = m_Field38;
    if (r_eax != -1) {
        if (r_eax == m_Field1C) {
            m_Field1C = 0;
            ((Object*)DAT_00825A78)->vfunc_62(0, 8);
        }
        r_eax = sub_004F2510(1);
        m_Field38 = -1;
    }
    return r_eax;
}
