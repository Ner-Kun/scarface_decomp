// verify: python portal/verify.py reports/to_submit/pc_005741F0.cpp --va 0x005741F0 --bin pc --match 'vfunc_30@CharacterObject@@|vfunc_30@CharacterObject@'
// bin: pc
// va: 0x005741F0
// unit: byte twin of xb 0x001657A0 (CharacterObject::vfunc_30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// CharacterObject::vfunc_30 (0x001657A0, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field1AC
{
    void sub_004049E0(int);
};

struct Field1B0
{
    void sub_00570890(int);
};

extern "C" void __stdcall sub_00442160(int);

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
    virtual void vfunc_30(int a1);
    char m_pad04[0x50];
    int m_Field54; // +0x54
    char m_pad58[0x154];
    Field1AC* m_Field1AC; // +0x1AC
    Field1B0 m_Field1B0; // +0x1B0
};

void CharacterObject::vfunc_30(int a1)
{
    sub_00442160(a1);
    if (m_Field1AC) {
        m_Field1AC->sub_004049E0((int)(&m_Field54));
    }
    m_Field1B0.sub_00570890(a1);
}
