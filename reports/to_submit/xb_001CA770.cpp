// verify: python portal/verify.py reports/to_submit/xb_001CA770.cpp --va 0x001CA770 --bin xb --match 'vfunc_44@PauseMenuPage@'
// bin: xb
// va: 0x001CA770
// what: PauseMenuPage: unless the base step (0x193620) says yes, and when interactive, logs its name, makes the object at +0x70 (0x1970E0) with itself as listener.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

class Class_00197210
{
public:
    virtual void vfunc_00();
};

class Class_001970E0
{
public:
    Class_001970E0* sub_001970E0();   // sets the new object up and gives it back
    void sub_00197180(int a1, int a2, int a3);
    void sub_00197210(Class_00197210* listener);
};

extern "C" int __cdecl sub_000273D0(const char* name);
extern "C" void* __cdecl sub_000275B0(unsigned int size, int heap);   // AllocateInHeap
extern "C" void __cdecl sub_0006FB50(const char* format, ...);
extern "C" char DAT_003A551C[];
extern "C" char DAT_003C3DD0[];

class Class_00193620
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
    bool sub_00193620(int a1);
    int sub_000CE360();
    char m_pad04[0x60];
};

class PauseMenuPage : public Class_00193620, public Class_00197210
{
public:
    virtual bool vfunc_44(int a1);
    char m_pad68[0x08];
    Class_001970E0* m_Field70;   // +0x70
    int m_pageID;                // +0x74
    bool m_interactive;          // +0x78
};

bool PauseMenuPage::vfunc_44(int a1)
{
    if (sub_00193620(a1)) {
        return true;
    }
    int heap = sub_000273D0(DAT_003A551C);
    if (m_interactive) {
        sub_0006FB50(DAT_003C3DD0, sub_000CE360());
        void* memory = sub_000275B0(0x4C, heap);
        m_Field70 = memory ? ((Class_001970E0*)memory)->sub_001970E0() : 0;
        m_Field70->sub_00197180(1, 1, 0);
        m_Field70->sub_00197210(this);
    }
    return false;
}
