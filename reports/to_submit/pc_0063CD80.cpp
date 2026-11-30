// verify: python portal/verify.py reports/to_submit/pc_0063CD80.cpp --va 0x0063CD80 --bin pc --match 'vfunc_29@WakeObject@@|vfunc_29@WakeObject@'
// bin: pc
// va: 0x0063CD80
// unit: byte twin of xb 0x0021D7C0 (WakeObject::vfunc_29): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// WakeObject::vfunc_29 (0x0021D7C0, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_00443580(int);
extern "C" int __cdecl sub_00462370(int, int);

class WakeObject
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
    virtual int vfunc_29(int a1);
    char m_pad04[0xA4];
    int m_FieldA8; // +0xA8
};

int WakeObject::vfunc_29(int a1)
{
    int r_eax;

    r_eax = a1;
    sub_00443580(a1);
    r_eax = m_FieldA8;
    if (r_eax) {
        r_eax = sub_00462370(r_eax, (int)this + 52);
    }
    return r_eax;
}
