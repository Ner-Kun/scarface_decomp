// bin: pc
// va: 0x005B6900
// what: Unless an earlier check takes the input, releases its two held objects, clears several flags and returns false.
// how: twin
// tool: the portal's Xbox-twin starter code (no AI): the matched Xbox code, addresses renamed for the PC
// EmpireHUD::vfunc_45 is already matched in the retail Xbox game (0x001B34F0); this is
// that code. This build's machine code is different, so expect to change a few things.
// Xbox addresses renamed for the PC: 20 name(s) now carry the PC address, found from the
// function pairing and the order of the calls and globals in the two functions' code.
// Usual PC differences: x87 floating point instead of SSE, an exception frame where objects with
// destructors are live, and functions the Xbox build inlined or didn't (docs/COMPILER_NOTES.md).

// EmpireHUD::vfunc_45 (0x001B34F0, 174 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00(int);
    void sub_005AAB50(int);
};

extern "C" char DAT_007503C8[];
extern "C" char DAT_0074FFC4[];
extern "C" char DAT_00751208[];
extern "C" int DAT_00827508;
extern "C" int DAT_00827514;
extern "C" void __cdecl sub_004922D0(int, int, int, int, int);
extern "C" void __cdecl sub_004A44D0(int);

class EmpireHUD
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
    virtual bool vfunc_45(int a1);
    bool sub_005A44F0(int);
    char m_pad04[0x68];
    int m_Field6C; // +0x6C
    int m_Field70; // +0x70
    char m_pad74[0x4];
    int m_Field78; // +0x78
    unsigned char m_Field7C; // +0x7C
    unsigned char m_Field7D; // +0x7D
};

bool EmpireHUD::vfunc_45(int a1)
{
    int r_ebx, t3, t5;

    if (m_Field78 == -1) {
        *(unsigned char*)(DAT_00827508 + 89) &= 223;
    }
    if (sub_005A44F0(a1)) {
        return true;
    }
    r_ebx = 0;
    ((Object*)DAT_00827514)->sub_005AAB50(0);
    *(bool*)(DAT_00827514 + 356) = false;
    t3 = m_Field6C;
    if (m_Field6C) {
        ((Object*)t3)->vfunc_00(1);
        m_Field6C = 0;
    }
    t5 = m_Field70;
    if (m_Field70 != r_ebx) {
        ((Object*)t5)->vfunc_00(1);
        m_Field70 = r_ebx;
    }
    sub_004922D0((int)DAT_00751208, r_ebx, r_ebx, r_ebx, -1);
    if (m_Field78 == -1) {
        if (m_Field7C == ((unsigned char)r_ebx)) {
            sub_004A44D0((int)DAT_007503C8);
        }
        m_Field7C = (unsigned char)r_ebx;
        sub_004922D0((int)DAT_0074FFC4, r_ebx, r_ebx, r_ebx, -1);
    }
    m_Field7D = (unsigned char)r_ebx;
    return false;
}
