// verify: python portal/verify.py reports/to_submit/pc_005A3C00.cpp --va 0x005A3C00 --bin pc --match 'vfunc_47@ExoticsHUD2@'
// bin: pc
// va: 0x005A3C00
// what: ExoticsHUD2: when project (+0x58) is set, formats it into a 64-byte name (0x3BAD90) and hands it to 0x243C0; then calls 0x64410 with 0x3BAC84.
// unit: same class as its Xbox twin xb 0x00193500; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __cdecl sprintf(char* buffer, const char* format, ...);
extern "C" void __cdecl sub_004394B0(const char* name);
extern "C" void __cdecl sub_0047FB90(const char* text);
extern "C" char DAT_0074DE60[];
extern "C" char DAT_0074DD50[];

class ExoticsHUD2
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
    char m_pad04[0x54];
    const char* m_project;   // +0x58
};

void ExoticsHUD2::vfunc_47()
{
    char name[64];
    if (m_project) {
        sprintf(name, DAT_0074DE60, m_project);
        sub_004394B0(name);
    }
    sub_0047FB90(DAT_0074DD50);
}
