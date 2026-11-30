// verify: python portal/verify.py reports/to_submit/pc_005755D0.cpp --va 0x005755D0 --bin pc --match 'sub_005755D0'
// bin: pc
// va: 0x005755D0
// what: Returns the object it keeps a handle to; failing that, asks its member at +0x2AC for one and uses it if that one agrees.
// how: twin
// unit: byte twin of xb 0x00166CE0 (sub_00166CE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005755D0 (0x00166CE0, 65 bytes)

extern "C" int __cdecl sub_00443A00(int handle);          // LookUpHandle

struct Object_005755D0
{
    virtual void vfunc_00();
    virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03(); virtual void vfunc_04();
    virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07(); virtual void vfunc_08();
    virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12();
    virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15(); virtual void vfunc_16();
    virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19(); virtual void vfunc_20();
    virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23(); virtual void vfunc_24();
    virtual void vfunc_25(); virtual void vfunc_26(); virtual void vfunc_27(); virtual void vfunc_28();
    virtual void vfunc_29(); virtual void vfunc_30(); virtual void vfunc_31(); virtual void vfunc_32();
    virtual void vfunc_33(); virtual void vfunc_34(); virtual void vfunc_35(); virtual void vfunc_36();
    virtual void vfunc_37(); virtual void vfunc_38(); virtual void vfunc_39(); virtual void vfunc_40();
    virtual void vfunc_41(); virtual void vfunc_42(); virtual void vfunc_43(); virtual void vfunc_44();
    virtual void vfunc_45(); virtual void vfunc_46(); virtual void vfunc_47(); virtual void vfunc_48();
    virtual void vfunc_49(); virtual void vfunc_50(); virtual void vfunc_51(); virtual void vfunc_52();
    virtual void vfunc_53(); virtual void vfunc_54(); virtual void vfunc_55(); virtual void vfunc_56();
    virtual void vfunc_57(); virtual void vfunc_58(); virtual void vfunc_59(); virtual void vfunc_60();
    virtual void vfunc_61(); virtual void vfunc_62(); virtual void vfunc_63(); virtual void vfunc_64();
    virtual void vfunc_65(); virtual void vfunc_66(); virtual void vfunc_67(); virtual void vfunc_68();
    virtual void vfunc_69(); virtual void vfunc_70(); virtual void vfunc_71(); virtual void vfunc_72();
    virtual void vfunc_73(); virtual void vfunc_74(); virtual void vfunc_75(); virtual void vfunc_76();
    virtual void vfunc_77();
    virtual bool vfunc_78();                              // +0x138
    int sub_0060E630();
};

struct Member_005755D0
{
    Object_005755D0* sub_0058BA40();
};

class Class_005755D0
{
public:
    int sub_005755D0();
    char m_pad00[0x2AC];
    Member_005755D0 m_Field2AC;                           // +0x2AC
    char m_pad2AD[0x378 - 0x2AD];
    int m_Handle;                                         // +0x378
};

int Class_005755D0::sub_005755D0()
{
    int found = sub_00443A00(m_Handle);
    if (found)
        return found;
    Object_005755D0* o = m_Field2AC.sub_0058BA40();
    if (o && o->vfunc_78())
        return o->sub_0060E630();
    return 0;
}
