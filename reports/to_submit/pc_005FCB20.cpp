// verify: python portal/verify.py reports/to_submit/pc_005FCB20.cpp --va 0x005FCB20 --bin pc --match 'vfunc_50@PersistentSpawnObject@@|vfunc_50@PersistentSpawnObject@'
// bin: pc
// va: 0x005FCB20
// unit: byte twin of xb 0x001E37B0 (PersistentSpawnObject::vfunc_50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// PersistentSpawnObject::vfunc_50 (0x001E37B0, 47 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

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
    virtual bool vfunc_50(int a1, int a2, int a3, int a4, int a5);
    char m_pad04[0x50];
    int m_Field54; // +0x54
    int m_Field58; // +0x58
    int m_Field5C; // +0x5C
    char m_pad60[0x4];
    int m_Field64; // +0x64
    int m_Field68; // +0x68
    int m_Field6C; // +0x6C
};

bool PersistentSpawnObject::vfunc_50(int a1, int a2, int a3, int a4, int a5)
{
    *(int*)a2 = m_Field64;
    *(int*)(a2 + 4) = m_Field68;
    *(int*)(a2 + 8) = m_Field6C;
    *(int*)a3 = m_Field54;
    *(int*)(a3 + 4) = m_Field58;
    *(int*)(a3 + 8) = m_Field5C;
    return true;
}
