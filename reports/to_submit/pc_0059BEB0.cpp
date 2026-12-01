// verify: python portal/verify.py reports/to_submit/pc_0059BEB0.cpp --va 0x0059BEB0 --bin pc --match 'vfunc_32@FireObject@@|vfunc_32@FireObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0059BEB0
// unit: same source as xb 0x001883C0 (FireObject::vfunc_32): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as FireObject::vfunc_30 (0x00188370), which was matched first;
// its addresses and names were swapped for this function's.
// FireObject::vfunc_32 (0x001883C0, 70 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field74
{
    void sub_00435F30(int);
};

extern "C" void __stdcall sub_00442090(int);
extern "C" int __cdecl sub_00443A00(int);

class FireObject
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
    virtual void vfunc_32(int a1);
    char m_pad04[0x30];
    int m_Field34; // +0x34
    char m_pad38[0x3C];
    Field74 m_Field74; // +0x74
    char m_pad75[0x17];
    int m_Field8C; // +0x8C
};

void FireObject::vfunc_32(int a1)
{
    sub_00442090(a1);
    if (sub_00443A00(m_Field8C)) {
        if (!*(bool*)(sub_00443A00(m_Field8C) + 34)) goto L_42;
        m_Field74.sub_00435F30((int)(&m_Field34));
    }
L_42:
    ;
}
