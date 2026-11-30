// verify: python portal/verify.py reports/to_submit/pc_0062B8A0.cpp --va 0x0062B8A0 --bin pc --match 'vfunc_29@VehiclePropellerTemplate@@|vfunc_29@VehiclePropellerTemplate@'
// bin: pc
// va: 0x0062B8A0
// unit: byte twin of xb 0x0020D710 (VehiclePropellerTemplate::vfunc_29): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// VehiclePropellerTemplate::vfunc_29 (0x0020D710, 70 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field24
{
    void sub_004CD9A0(int, int);
};

struct FieldA4
{
    void sub_004BF5B0(int);
};

extern "C" int __cdecl sub_00443A00(int);

class VehiclePropellerTemplate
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
    virtual void vfunc_29(int a1);
    char m_pad04[0x1C];
    short m_Field20; // +0x20
    char m_pad22[0x2];
    Field24 m_Field24; // +0x24
    char m_pad25[0x7F];
    FieldA4 m_FieldA4; // +0xA4
};

void VehiclePropellerTemplate::vfunc_29(int a1)
{
    m_FieldA4.sub_004BF5B0(a1);
    if (sub_00443A00(*(int*)((char*)this + 0xA4))) {
        m_Field24.sub_004CD9A0(m_Field20, sub_00443A00(*(int*)((char*)this + 0xA4)) + 52);
    }
}
