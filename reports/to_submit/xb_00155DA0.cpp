// bin: xb
// va: 0x00155DA0
// tool: zillithegreat (gemini-3.8-flash)
// verify: python portal/verify.py xb_00155DA0.cpp --bin xb --va 0x00155DA0 --match "vfunc_39@GenericCharacterCamera@@"
// GenericCharacterCamera::vfunc_39 (0x00155DA0, 175 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field28C
{
    void sub_00098B90(int);
};

extern "C" char DAT_004195CC[];
extern "C" char DAT_00419D60[];
extern "C" int __cdecl sub_0002AC90(int);
extern "C" int __cdecl sub_002FC034(int, int, int, int, int);

class GenericCharacterCamera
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
    virtual void vfunc_39(int a1);
    char m_pad04[0xC];
    int m_Field10; // +0x10
    char m_pad14[0x221];
    bool m_Field235; // +0x235
    char m_pad236[0x1];
    bool m_Field237; // +0x237
    int m_Field238; // +0x238
    int m_Field23C; // +0x23C
    int m_Field240; // +0x240
    char m_pad244[0x44];
    int m_Field288; // +0x288
    Field28C m_Field28C; // +0x28C
    char m_pad28D[0x16];
    bool m_Field2A3; // +0x2A3
};

void GenericCharacterCamera::vfunc_39(int a1)
{
    int t1, t5;

    t1 = sub_0002AC90(a1);
    if (t1) {
        if (a1 == m_Field10) goto L_4C;
        if (!sub_002FC034(t1, 0, (int)DAT_004195CC, (int)DAT_00419D60, 0)) goto L_4C;
        m_Field288 = a1;
        m_Field28C.sub_00098B90(t1);
        goto L_56;
    }
L_4C:
    m_Field288 = 0;
L_56:
    t5 = sub_0002AC90(*(int*)((char*)this + 0x28C));
    if (!m_Field237) {
        if (!t5) goto L_A2;
        m_Field235 = true;
        m_Field238 = *(int*)(t5 + 84);
        m_Field23C = *(int*)(t5 + 88);
        m_Field240 = *(int*)(t5 + 92);
        { bool* q = &m_Field2A3; *q = true; }
        return;
    }
L_A2:
    m_Field2A3 = true;
}
