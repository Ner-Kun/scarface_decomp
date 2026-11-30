// verify: python portal/verify.py reports/to_submit/pc_005C24C0.cpp --va 0x005C24C0 --bin pc --match 'vfunc_29@DistanceBubble@@|vfunc_29@DistanceBubble@'
// bin: pc
// va: 0x005C24C0
// unit: byte twin of xb 0x001C25F0 (DistanceBubble::vfunc_29): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// DistanceBubble::vfunc_29 (0x001C25F0, 52 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007B8C70[];
extern "C" char DAT_007BD914[];
extern "C" int __cdecl sub_00438F20(int);
extern "C" void __cdecl sub_005A3870(void);
extern "C" int __cdecl sub_007027CC(int, int, int, int, int);

class DistanceBubble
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
    char m_pad04[0x60];
    int m_Field64; // +0x64
    int m_Field68; // +0x68
};

void DistanceBubble::vfunc_29()
{
    int t2;

    sub_005A3870();
    t2 = m_Field68;
    if (m_Field68) {
        m_Field64 = sub_007027CC(sub_00438F20(t2), 0, (int)DAT_007B8C70, (int)DAT_007BD914, 0);
    }
}
