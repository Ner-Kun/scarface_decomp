// verify: python portal/verify.py reports/to_submit/pc_005C4170.cpp --va 0x005C4170 --bin pc --match 'vfunc_60@HUDImageDisplay@@|vfunc_60@HUDImageDisplay@'
// bin: pc
// va: 0x005C4170
// unit: byte twin of xb 0x00194A80 (HUDImageDisplay::vfunc_60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// HUDImageDisplay::vfunc_60 (0x00194A80, 102 bytes)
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
    virtual void vfunc_17(int);
};

class HUDImageDisplay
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
    virtual void vfunc_60(int a1);
};

void HUDImageDisplay::vfunc_60(int a1)
{
    int r_eax, r_ecx, t1;

    r_ecx = (int)this;
    r_eax = (int)this;
    if (*(int*)(r_eax + 124) == -1) goto L_63;
    r_ecx = *(int*)(r_eax + 120);
    if (r_ecx < *(int*)(r_eax + 116)) {
        *(int*)(r_eax + 116) = r_ecx;
    }
    if (r_ecx > 0) {
        r_ecx = a1;
        *(int*)(r_eax + 116) -= *(int*)(r_ecx + 4);
    }
    r_ecx = *(int*)(r_eax + 104);
    if (!r_ecx) goto L_63;
    t1 = *(int*)(r_eax + 116);
    if (*(int*)(r_eax + 116) <= 0) {
        if (t1 == -1) goto L_56;
        *(int*)(r_eax + 124) = -1;
        *(int*)(r_eax + 116) = 0;
        *(int*)(r_eax + 120) = 0;
        r_eax = *(int*)r_ecx;
        a1 = 0;
        ((void (__stdcall*)(int))*(int*)(r_eax + 68))(a1);
        return;
    }
L_56:
    a1 = 1;
    ((Object*)r_ecx)->vfunc_17(a1);
    return;
L_63:
    ;
}
