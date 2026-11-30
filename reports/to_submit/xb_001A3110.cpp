// verify: python portal/verify.py reports/to_submit/xb_001A3110.cpp --va 0x001A3110 --bin xb --match 'vfunc_44@HUDTrackable@'
// bin: xb
// va: 0x001A3110
// what: HUDTrackable: unless the base step (0x193620) says yes, reads valueDBKey into +0x68 (0xEB690), gives it to +0x84, sets bit 0 of +0x60, registers for both keys.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

class Class_000EB930
{
public:
    virtual void vfunc_00();
};

class Class_000EB680
{
public:
    int sub_000EB690(int key, int a2);
    void sub_000EB930(int key, Class_000EB930* listener, int a3);
};

extern "C" Class_000EB680* __cdecl sub_000EB680();

class Class_001A3110
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int value);
};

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
    char m_pad04[0x5C];
    unsigned char m_Flag60_0 : 1;   // +0x60
};

class HUDTrackable : public Class_00193620, public Class_000EB930
{
public:
    virtual bool vfunc_44(int a1);
    int m_Field68;                // +0x68
    char m_pad6C[0x18];
    Class_001A3110* m_Field84;    // +0x84
    char m_pad88[0x08];
    int m_valueDBKey;             // +0x90
    int m_valueMaxDBKey;          // +0x94
};

bool HUDTrackable::vfunc_44(int a1)
{
    if (sub_00193620(a1)) {
        return true;
    }
    m_Field68 = sub_000EB680()->sub_000EB690(m_valueDBKey, 0);
    m_Field84->vfunc_04(m_Field68);
    m_Flag60_0 = 1;
    sub_000EB680()->sub_000EB930(m_valueDBKey, this, 0);
    sub_000EB680()->sub_000EB930(m_valueMaxDBKey, this, 0);
    return false;
}
