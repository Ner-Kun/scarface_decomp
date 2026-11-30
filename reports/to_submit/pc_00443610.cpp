// verify: python portal/verify.py reports/to_submit/pc_00443610.cpp --va 0x00443610 --bin pc --match 'vfunc_32@RCObject@@|vfunc_32@RCObject@'
// bin: pc
// va: 0x00443610
// unit: same source as xb 0x0002A910 (RCObject::vfunc_32): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as RCObject::vfunc_30 (0x0002A8D0), which was matched first;
// its addresses and names were swapped for this function's.
// RCObject::vfunc_32 (0x0002A910, 63 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00420870(int, int);
extern "C" void __stdcall sub_00442090(int);
extern "C" void __cdecl sub_00462370(int, int);

class RCObject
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
    virtual int vfunc_32(int a1);
};

int RCObject::vfunc_32(int a1)
{
    int r_eax, r_esi;

    r_eax = a1;
    r_esi = (int)this;
    sub_00442090(a1);
    r_eax = *(int*)(r_esi + 168);
    if (r_eax) {
        sub_00462370(r_eax, r_esi + 52);
    }
    r_eax = *(int*)(r_esi + 172);
    if (r_eax) {
        r_esi += 52;
        r_eax = sub_00420870(r_eax, r_esi);
    }
    return r_eax;
}
