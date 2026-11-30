// verify: python portal/verify.py reports/to_submit/pc_00575A90.cpp --va 0x00575A90 --bin pc --match 'vfunc_37@CharacterObject@'
// bin: pc
// va: 0x00575A90
// what: CharacterObject: false for the object in 0x48A9D8 or when slot 54 says yes for it or for the object 0x166CE0 gives; otherwise true.
// how: twin
// unit: byte twin of xb 0x001671D0 (xb_001671D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class CharacterObject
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
    virtual bool vfunc_37();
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
    virtual bool vfunc_54();
    CharacterObject* sub_005755D0();
};

extern "C" CharacterObject* DAT_00825A78;

bool CharacterObject::vfunc_37()
{
    if (DAT_00825A78 && this == DAT_00825A78) {
        return false;
    }
    if (vfunc_54()) {
        return false;
    }
    CharacterObject* other = sub_005755D0();
    if (other && other->vfunc_54()) {
        return false;
    }
    return true;
}
