// verify: python portal/verify.py reports/to_submit/pc_005B3DD0.cpp --va 0x005B3DD0 --bin pc --match 'vfunc_45@VehicleSelectionHUD@@|vfunc_45@VehicleSelectionHUD@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005B3DD0
// unit: same source as xb 0x001B10D0 (VehicleSelectionHUD::vfunc_45): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// VehicleSelectionHUD::vfunc_45 (0x001B10D0, 221 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00(int);
    void sub_0043BDD0();
    void sub_004310C0(int, int, int);
};

extern "C" char DAT_00750A68[];
extern "C" void __cdecl sub_0043CE70(int);
extern "C" void __cdecl sub_004922D0(int, int, int, int, int);
extern "C" int __cdecl sub_00430570(void);
extern "C" bool __stdcall sub_005A44F0(int);

class VehicleSelectionHUD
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
    virtual bool vfunc_45(int a1);
    char m_pad04[0x58];
    int m_Field5C; // +0x5C
    char m_pad60[0xC];
    int m_Field6C; // +0x6C
    char m_pad70[0x28];
    int m_Field98; // +0x98
    char m_pad9C[0x8C];
    int m_Field128; // +0x128
    char m_pad12C[0xC];
    int m_Field138; // +0x138
};

bool VehicleSelectionHUD::vfunc_45(int a1)
{
    int r_ebp, r_ebx, r_esi, t2, t4, t6, t8;

    if (sub_005A44F0(a1)) {
        return true;
    }
    r_esi = (int)(&m_Field138);
    r_ebp = 5;
    r_ebx = 0;
    do {
        t2 = *(int*)r_esi;
        if (*(int*)r_esi != r_ebx) {
            ((Object*)t2)->vfunc_00(1);
            *(int*)r_esi = r_ebx;
        }
        r_esi += 4;
        r_ebp -= 1;
    } while (r_ebp);
    t4 = m_Field98;
    if (m_Field98 != r_ebx) {
        ((Object*)t4)->vfunc_00(1);
        m_Field98 = r_ebx;
    }
    t6 = m_Field6C;
    if (m_Field6C != r_ebx) {
        ((Object*)t6)->vfunc_00(1);
        m_Field6C = r_ebx;
    }
    t8 = m_Field128;
    if (m_Field128 != r_ebx) {
        ((Object*)t8)->vfunc_00(1);
        m_Field128 = r_ebx;
    }
    r_esi = m_Field5C;
    if (r_esi != r_ebx) {
        ((Object*)r_esi)->sub_0043BDD0();
        sub_0043CE70(r_esi);
        m_Field5C = r_ebx;
    }
    r_esi = sub_00430570();
    ((Object*)r_esi)->sub_004310C0(150, r_ebx, r_ebx);
    ((Object*)r_esi)->sub_004310C0(152, r_ebx, r_ebx);
    ((Object*)r_esi)->sub_004310C0(151, r_ebx, r_ebx);
    sub_004922D0((int)DAT_00750A68, r_ebx, r_ebx, r_ebx, -1);
    return false;
}
