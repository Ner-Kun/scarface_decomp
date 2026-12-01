// verify: python portal/verify.py reports/to_submit/pc_005CFC50.cpp --va 0x005CFC50 --bin pc --match 'vfunc_44@HUDTrackable@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005CFC50
// what: HUDTrackable: unless the base step (0x193620) says yes, reads valueDBKey into +0x68 (0xEB690), gives it to +0x84, sets bit 0 of +0x60, registers for both keys.
// how: twin
// unit: same source as xb 0x001A3110 (xb_001A3110): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_00430920
{
public:
    virtual void vfunc_00();
};

class Class_00430570
{
public:
    int sub_00430580(int key, int a2);
    void sub_00430920(int key, Class_00430920* listener, int a3);
};

extern "C" Class_00430570* __cdecl sub_00430570();

class Class_005CFC50
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int value);
};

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
    char m_pad04[0x5C];
    unsigned char m_Flag60_0 : 1;   // +0x60
};

class HUDTrackable : public Class_005A3D20, public Class_00430920
{
public:
    virtual bool vfunc_44(int a1);
    int m_Field68;                // +0x68
    char m_pad6C[0x18];
    Class_005CFC50* m_Field84;    // +0x84
    char m_pad88[0x08];
    int m_valueDBKey;             // +0x90
    int m_valueMaxDBKey;          // +0x94
};

bool HUDTrackable::vfunc_44(int a1)
{
    if (sub_005A3D20(a1)) {
        return true;
    }
    m_Field68 = sub_00430570()->sub_00430580(m_valueDBKey, 0);
    m_Field84->vfunc_04(m_Field68);
    m_Flag60_0 = 1;
    sub_00430570()->sub_00430920(m_valueDBKey, this, 0);
    sub_00430570()->sub_00430920(m_valueMaxDBKey, this, 0);
    return false;
}
