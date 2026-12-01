// verify: python portal/verify.py reports/to_submit/pc_00638310.cpp --va 0x00638310 --bin pc --match 'vfunc_54@AirplaneObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00638310
// what: AirplaneObject: true when slot 54 says yes for any of the six handles at +0x624 of the object at +0xC4; otherwise bit 2 of +0xA5.
// how: twin
// unit: same source as xb 0x00219040 (xb_00219040): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class AirplaneObject;
extern "C" AirplaneObject* __cdecl sub_00443A00(int handle);   // the object a handle stands for

inline AirplaneObject* FromHandle(int handle)
{
    return sub_00443A00(handle);
}

class Class_00638310
{
public:
    char m_pad00[0x624];
    int m_Field624[6];   // +0x624
};

class AirplaneObject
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
    virtual bool vfunc_54();
    char m_pad04[0xA1];
    unsigned char m_BitsA5 : 2;   // +0xA5
    bool m_FlagA5_2 : 1;
    char m_padA6[0x1E];
    Class_00638310* m_FieldC4;    // +0xC4
};

bool AirplaneObject::vfunc_54()
{
    if (m_FieldC4) {
        for (int i = 0; i < 6; i++) {
            AirplaneObject* object = FromHandle(m_FieldC4->m_Field624[i]);
            if (object && object->vfunc_54()) {
                return true;
            }
        }
    }
    return m_FlagA5_2;
}
