// verify: python portal/verify.py reports/to_submit/pc_005F2E10.cpp --va 0x005F2E10 --bin pc --match 'vfunc_37@CharacterInVehicleSpawnObject@@|vfunc_37@CharacterInVehicleSpawnObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005F2E10
// unit: same source as xb 0x001D98E0 (CharacterInVehicleSpawnObject::vfunc_37): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// CharacterInVehicleSpawnObject::vfunc_37 (0x001D98E0, 69 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field94
{
    void sub_005F76A0(int);
};

struct Object
{
    int sub_005F76A0(int);
};

class CharacterInVehicleSpawnObject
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
    char m_pad04[0x90];
    Field94* m_Field94; // +0x94
    char m_pad98[0x4];
    bool m_Field9C; // +0x9C
    char m_pad9D[0x107];
    int m_Field1A4; // +0x1A4
};

void CharacterInVehicleSpawnObject::vfunc_37()
{
    int r_eax, r_ebx, r_esi;

    r_eax = m_Field9C;
    if ((unsigned char)r_eax) {
        m_Field94->sub_005F76A0(64);
    }
    r_esi = 0;
    r_ebx = (int)(&m_Field1A4);
    do {
        r_eax = *(bool*)((int)this + r_esi + 452);
        if ((unsigned char)r_eax) {
            r_eax = ((Object*)*(int*)r_ebx)->sub_005F76A0(64);
        }
        r_esi += 1;
        r_ebx += 4;
    } while (r_esi < 4);
}
