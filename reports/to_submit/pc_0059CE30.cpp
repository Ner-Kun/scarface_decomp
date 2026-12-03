// verify: python portal/verify.py reports/to_submit/pc_0059CE30.cpp --va 0x0059CE30 --bin pc --match 'sub_0059CE30'
// bin: pc
// va: 0x0059CE30
// what: For each of the two named parts at +0x100 / +0x104 that is set, looks up its text and passes it to the matching widget.
// unit: same class as its Xbox twin xb 0x00189A80; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones and the member offsets / virtual slots moved to the PC layout
// tool: claude-opus-5-5

// sub_0059CE30 (0x00189A80, 103 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field38
{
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
    virtual void vfunc_39(int);
};

struct Field3C
{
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
    virtual void vfunc_39(int);
};

struct FieldFC
{
    int sub_005DC550(int, int);
};

extern "C" char DAT_00735658[];
extern "C" int __cdecl sub_004C0D70(int, int);

class Class_0059CE30
{
public:
    void sub_0059CE30();
    char m_pad00[0x38];
    Field38* m_Field38; // +0x38
    Field3C* m_Field3C; // +0x3C
    char m_pad40[0xC0];
    FieldFC* m_Field100; // +0x100
    FieldFC* m_Field104; // +0x104
};

void Class_0059CE30::sub_0059CE30()
{
    if (m_Field100) {
        m_Field38->vfunc_39(sub_004C0D70((int)DAT_00735658, m_Field100->sub_005DC550(0, 1)));
    }
    if (m_Field104) {
        m_Field3C->vfunc_39(sub_004C0D70((int)DAT_00735658, m_Field104->sub_005DC550(0, 1)));
    }
}
