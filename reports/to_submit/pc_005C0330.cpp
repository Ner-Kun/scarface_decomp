// verify: python portal/verify.py reports/to_submit/pc_005C0330.cpp --va 0x005C0330 --bin pc --match 'HUD_SetCurrentModalVisibility'
// bin: pc
// va: 0x005C0330
// what: Script command HUD_SetCurrentModalVisibility: when bit 4 of +0x60 of what 0x195930 of 0x48C23C gives differs from argument 1 as true / false, tells slot 37.
// how: twin
// unit: same source as xb 0x001BD670 (xb_001BD670): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false
class Class_001BD670_Modal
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
    virtual void vfunc_37(bool value, int a2);
    char m_pad04[0x5C];
    unsigned char m_Flags0 : 4;   // +0x60
    bool m_Flag4 : 1;
};

class Class_005A53C0
{
public:
    Class_001BD670_Modal* sub_005A53C0();
};
extern "C" Class_005A53C0* DAT_00827508;

namespace Script {

void __cdecl HUD_SetCurrentModalVisibility(void* object, int argc, const char** argv)
{
    Class_001BD670_Modal* modal = DAT_00827508->sub_005A53C0();
    if (modal) {
        bool visible = modal->m_Flag4;
        bool value = sub_004C05C0(argv[1]);
        if (visible != value) {
            modal->vfunc_37(value, 0);
        }
    }
}

}
