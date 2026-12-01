// verify: python portal/verify.py reports/to_submit/pc_005F9D80.cpp --va 0x005F9D80 --bin pc --match 'vfunc_45@AddressSpawnObject@@|vfunc_45@AddressSpawnObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005F9D80
// unit: same source as xb 0x001E0AD0 (AddressSpawnObject::vfunc_45): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AddressSpawnObject::vfunc_45 (0x001E0AD0, 72 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field10C
{
    int sub_006936A0();
};

class AddressSpawnObject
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
    virtual int vfunc_45();
    char m_pad04[0x108];
    Field10C* m_Field10C; // +0x10C
    char m_pad110[0xE0];
    bool m_Field1F0; // +0x1F0
    bool m_Field1F1; // +0x1F1
    bool m_Field1F2; // +0x1F2
};

int AddressSpawnObject::vfunc_45()
{
    int r_eax;

    if (m_Field10C) {
        r_eax = m_Field10C->sub_006936A0();
    } else {
        r_eax = 64;
    }
    if (m_Field1F0) {
        r_eax = 4;
    }
    if (m_Field1F1) {
        r_eax = 16;
    }
    if (m_Field1F2) {
        r_eax = 32;
    }
    return r_eax;
}
