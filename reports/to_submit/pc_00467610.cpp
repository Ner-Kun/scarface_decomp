// verify: python portal/verify.py reports/to_submit/pc_00467610.cpp --va 0x00467610 --bin pc --match sub_00467610
// bin: pc
// va: 0x00467610
// what: When the byte at +0x40 differs from the argument, passes it to the global object and stores it.
// unit: same class as its Xbox twin xb 0x0004C330; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones and the member offsets / virtual slots moved to the PC layout
// tool: claude-opus-5-5

// sub_00467610 (0x0004C330, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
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
    virtual void vfunc_pad22_0();
    virtual void vfunc_pad22_1();
    virtual void vfunc_pad22_2();
    virtual void vfunc_pad22_3();
    virtual void vfunc_pad22_4();
    virtual void vfunc_27(int);
};

extern "C" int DAT_00831680;

class Class_00467610
{
public:
    void sub_00467610(int a1);
    char m_pad00[0x40];
    unsigned char m_Field40; // +0x40
};

void Class_00467610::sub_00467610(int a1)
{
    if (m_Field40 != ((unsigned char)a1)) {
        ((Object*)DAT_00831680)->vfunc_27(a1);
        m_Field40 = (unsigned char)a1;
    }
}
