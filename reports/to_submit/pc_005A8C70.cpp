// verify: python portal/verify.py reports/to_submit/pc_005A8C70.cpp --va 0x005A8C70 --bin pc --match 'vfunc_37@MapHUD2@@|vfunc_37@MapHUD2@'
// bin: pc
// va: 0x005A8C70
// unit: byte twin of xb 0x001A5B20 (MapHUD2::vfunc_37): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// MapHUD2::vfunc_37 (0x001A5B20, 87 bytes)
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

extern "C" bool __stdcall sub_005A4580(int, int);
extern "C" void __cdecl sub_005ADA90(int);

class MapHUD2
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
    virtual bool vfunc_37(int a1, int a2);
};

bool MapHUD2::vfunc_37(int a1, int a2)
{
    int r_esi;

    r_esi = (int)this;
    if (sub_005A4580(a1, 0)) {
        return true;
    }
    ((Object*)*(int*)(r_esi + 112))->vfunc_17(a1);
    ((Object*)*(int*)(r_esi + 104))->vfunc_17(a1);
    ((Object*)*(int*)(r_esi + 108))->vfunc_17(a1);
    r_esi = *(int*)(r_esi + 116);
    ((Object*)r_esi)->vfunc_17(0);
    if ((unsigned char)a1) {
        sub_005ADA90(1);
    }
    return false;
}
