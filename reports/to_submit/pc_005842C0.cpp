// verify: python portal/verify.py reports/to_submit/pc_005842C0.cpp --va 0x005842C0 --bin pc --match 'sub_005842C0'
// bin: pc
// va: 0x005842C0
// unit: byte twin of xb 0x00175450 (sub_00175450): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005842C0 (0x00175450, 164 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field8C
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
    virtual void vfunc_17(int);
};

struct Object
{
    void sub_00431160();
    bool sub_004E8740(int);
};

extern "C" int DAT_00825A78;
extern "C" bool DAT_00825EB8;
extern "C" char DAT_00825EBC[];
extern "C" int DAT_00822AF8;
extern "C" char sub_00580AF0[];
extern "C" char sub_00584370[];
extern "C" int __stdcall sub_00430570(int, int, int);
extern "C" bool __cdecl sub_005CC830(void);
extern "C" void __cdecl sub_005CD400(int, int, int, int, int, int, int, int, int, int);
extern "C" void __cdecl sub_004F6530(int);

class Class_005842C0
{
public:
    bool sub_005842C0();
    void sub_00584150();
    int m_Field00; // +0x00
    char m_pad04[0x88];
    Field8C* m_Field8C; // +0x8C
};

bool Class_005842C0::sub_005842C0()
{
    int t1;

    if (!m_Field00) {
        return false;
    }
    t1 = DAT_00825A78;
    if (DAT_00825A78) {
        if ((int)m_Field8C != t1) goto L_8C;
        if (sub_005CC830()) goto L_8C;
        if (!((Object*)DAT_00822AF8)->sub_004E8740((int)DAT_00825EBC)) goto L_A0;
        sub_005CD400(0x3F000000, 0, 0x3F000000, 0, 0, 0, (int)sub_00584370, 0, (int)sub_00580AF0, 0);
        ((Object*)sub_00430570(206, 1, 0))->sub_00431160();
        DAT_00825EB8 = true;
        sub_004F6530(11);
        return true;
    }
L_8C:
    m_Field8C->vfunc_17(1);
    sub_00584150();
L_A0:
    return true;
}
