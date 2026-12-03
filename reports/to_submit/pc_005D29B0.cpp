// verify: python portal/verify.py reports/to_submit/pc_005D29B0.cpp --va 0x005D29B0 --bin pc --match 'HUDTapePlayer_Stop'
// bin: pc
// va: 0x005D29B0
// what: Script command HUDTapePlayer_Stop: tells slot 61 of the object argument 1 as a number (else 500) and 2, 3 as true / false (else false, true).
// unit: same class as its Xbox twin xb 0x001BE490; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);   // atoi
extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false
class Class_005D29B0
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
    virtual void vfunc_60();
    virtual void vfunc_61(int time, bool a2, bool a3);
};

namespace Script {

void __cdecl HUDTapePlayer_Stop(Class_005D29B0* object, int argc, const char** argv)
{
    int time = 500;
    if (argc >= 3) {
        time = atoi(argv[2]);
    }
    bool a2 = false;
    if (argc >= 4) {
        a2 = sub_004C05C0(argv[3]);
    }
    bool a3 = true;
    if (argc >= 5) {
        a3 = sub_004C05C0(argv[4]);
    }
    object->vfunc_61(time, a2, a3);
}

}
