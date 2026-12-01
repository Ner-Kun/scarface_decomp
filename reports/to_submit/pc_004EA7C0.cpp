// verify: python portal/verify.py reports/to_submit/pc_004EA7C0.cpp --va 0x004EA7C0 --bin pc --match 'sub_004EA7C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004EA7C0
// unit: same source as xb 0x00226020 (sub_00226020): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004EA7C0 (0x00226020, 122 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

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
    virtual void vfunc_53(int);
    virtual void vfunc_54();
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59();
    virtual bool vfunc_60();
    virtual void vfunc_61(int);
    void sub_00444DE0();
};

class Class_004EA7C0
{
public:
    void sub_004EA7C0(int a1);
    char m_pad00[0x40];
    int m_Field40; // +0x40
};

void Class_004EA7C0::sub_004EA7C0(int a1)
{
    int r_ebp, r_ebx, r_edi, r_esi, t1;

    r_ebx = (int)(&m_Field40);
    r_ebp = 5;
L_10:
    r_edi = *(short*)(*(int*)r_ebx + 56);
    r_edi -= 1;
    if (r_edi < 0) goto L_6D;
L_20:
    r_esi = *(int*)(*(int*)(*(int*)r_ebx + 48) + (((short)((unsigned short)r_edi)) * 4));
    t1 = *(int*)(r_esi + 148);
    if (*(int*)(r_esi + 148) != 3) {
        if (t1 == 2) goto L_63;
        ((Object*)r_esi)->vfunc_53(0);
        if (((Object*)r_esi)->vfunc_60() != 64) goto L_6A;
        ((Object*)r_esi)->vfunc_61(4);
        goto L_6A;
    }
L_63:
    ((Object*)r_esi)->sub_00444DE0();
L_6A:
    r_edi -= 1;
    if (r_edi >= 0) goto L_20;
L_6D:
    r_ebx += 8;
    r_ebp -= 1;
    if (r_ebp) goto L_10;
}
