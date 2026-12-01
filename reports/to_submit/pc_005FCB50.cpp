// verify: python portal/verify.py reports/to_submit/pc_005FCB50.cpp --va 0x005FCB50 --bin pc --match 'vfunc_56@PersistentSpawnObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005FCB50
// what: PersistentSpawnObject: with entries at +0x98, calls 0x1EA230 with initialActivity, the attract flags, isStaffMember and range; else slot 57 if +0xAC has any.
// how: twin
// unit: same source as xb 0x001E37E0 (xb_001E37E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" void __cdecl sub_00604580(int a1, const char* activity, bool useNearest, bool moveToNearest, bool isStaff, float range);

// A list of pointers kept as begin / end.
struct PointerList
{
    int* m_Begin;
    int* m_End;
    unsigned int Size() const { return m_End - m_Begin; }
};

class PersistentSpawnObject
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
    virtual void vfunc_56(int a1);
    virtual void vfunc_57(int a1);
    char m_pad04[0x94];
    PointerList m_Field98;                    // +0x98
    char m_padA0[0x0C];
    PointerList m_FieldAC;                    // +0xAC
    char m_padB4[0x140];
    const char* m_initialActivity;            // +0x1F4
    char m_pad1F8[0x08];
    float m_maximumAPRange;                   // +0x200
    bool m_useNearestAttractPoint;            // +0x204
    bool m_moveToAndUseNearestAttractPoint;   // +0x205
    bool m_Field206;                          // +0x206
    bool m_isStaffMember;                     // +0x207
};

void PersistentSpawnObject::vfunc_56(int a1)
{
    if (m_Field98.Size() > 0) {
        sub_00604580(a1, m_initialActivity, m_useNearestAttractPoint, m_moveToAndUseNearestAttractPoint, m_isStaffMember, m_maximumAPRange);
    } else if (m_FieldAC.Size() > 0) {
        vfunc_57(a1);
    }
}
