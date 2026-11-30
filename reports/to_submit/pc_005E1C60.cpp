// verify: python portal/verify.py reports/to_submit/pc_005E1C60.cpp --va 0x005E1C60 --bin pc --match 'vfunc_44@PauseMenuPage@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005E1C60
// what: PauseMenuPage: unless the base step (0x193620) says yes, and when interactive, logs its name, makes the object at +0x70 (0x1970E0) with itself as listener.
// how: twin
// unit: same source as xb 0x001CA770 (xb_001CA770): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_005C4700
{
public:
    virtual void vfunc_00();
};

class Class_005C45F0
{
public:
    Class_005C45F0* sub_005C45F0();   // sets the new object up and gives it back
    void sub_005C4670(int a1, int a2, int a3);
    void sub_005C4700(Class_005C4700* listener);
};

extern "C" int __cdecl sub_0043CC30(const char* name);
extern "C" void* __cdecl sub_0043CE20(unsigned int size, int heap);   // AllocateInHeap
extern "C" void __cdecl sub_00491A70(const char* format, ...);
extern "C" char DAT_007393E4[];
extern "C" char DAT_00757938[];

class Class_005A3D20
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
    virtual bool vfunc_44(int a1);
    bool sub_005A3D20(int a1);
    int sub_00673C00();
    char m_pad04[0x60];
};

class PauseMenuPage : public Class_005A3D20, public Class_005C4700
{
public:
    virtual bool vfunc_44(int a1);
    char m_pad68[0x08];
    Class_005C45F0* m_Field70;   // +0x70
    int m_pageID;                // +0x74
    bool m_interactive;          // +0x78
};

bool PauseMenuPage::vfunc_44(int a1)
{
    if (sub_005A3D20(a1)) {
        return true;
    }
    int heap = sub_0043CC30(DAT_007393E4);
    if (m_interactive) {
        sub_00491A70(DAT_00757938, sub_00673C00());
        void* memory = sub_0043CE20(0x4C, heap);
        m_Field70 = memory ? ((Class_005C45F0*)memory)->sub_005C45F0() : 0;
        m_Field70->sub_005C4670(1, 1, 0);
        m_Field70->sub_005C4700(this);
    }
    return false;
}
