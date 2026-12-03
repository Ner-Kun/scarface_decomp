// verify: python portal/verify.py reports/to_submit/pc_0056A800.cpp --va 0x0056A800 --bin pc --match 'sub_0056A800'
// bin: pc
// va: 0x0056A800
// what: Script command CameraObject::SetActionMap: gives the camera its action map, which the script passes as an object number or an object's name.
// unit: same class as its Xbox twin xb 0x0015C780; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

// sub_0056A800 (0x0015C780, 57 bytes)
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
    virtual void vfunc_37(int);
};

extern "C" int __cdecl sub_00444540(int, int);
extern "C" __declspec(dllimport) int __cdecl atoi(int);

void __cdecl sub_0056A800(int a1, int a2, int a3)
{
    int r_eax;

    r_eax = *(int*)(a3 + 8);
    r_eax = atoi(r_eax);
    if (r_eax <= 0) {
        r_eax = *(int*)(a3 + 8);
        r_eax = sub_00444540(r_eax, 0);
        if (!r_eax) goto L_37;
        r_eax = *(int*)(r_eax + 16);
    }
    ((Object*)a1)->vfunc_37(r_eax);
L_37:
    ;
}
