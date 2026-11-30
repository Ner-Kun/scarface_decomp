// verify: python portal/verify.py reports/to_submit/pc_004432E0.cpp --va 0x004432E0 --bin pc --match 'vfunc_26@PositionSetObject@@|vfunc_26@PositionSetObject@'
// bin: pc
// va: 0x004432E0
// unit: byte twin of xb 0x0002A670 (PositionSetObject::vfunc_26): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// PositionSetObject::vfunc_26 (0x0002A670, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00445720(int, int);

class PositionSetObject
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
    char m_pad04[0x28];
    int m_Field2C; // +0x2C
};

void PositionSetObject::vfunc_26()
{
    sub_00445720((int)this, (int)(&m_Field2C));
}
