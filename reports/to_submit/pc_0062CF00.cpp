// verify: python portal/verify.py reports/to_submit/pc_0062CF00.cpp --va 0x0062CF00 --bin pc --match 'vfunc_29@VehicleZoneProperties@@|vfunc_29@VehicleZoneProperties@'
// bin: pc
// va: 0x0062CF00
// unit: byte twin of xb 0x0020E960 (VehicleZoneProperties::vfunc_29): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// VehicleZoneProperties::vfunc_29 (0x0020E960, 69 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field44
{
    void sub_004CD840(int);
};

struct Field5C
{
    void sub_004BF5B0(int);
};

extern "C" int __cdecl sub_00443A00(int);

class VehicleZoneProperties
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
    void sub_0062C290();
    char m_pad04[0x40];
    Field44 m_Field44; // +0x44
    char m_pad45[0x17];
    Field5C m_Field5C; // +0x5C
};

void VehicleZoneProperties::vfunc_29(int a1)
{
    m_Field5C.sub_004BF5B0(a1);
    if (sub_00443A00(*(int*)((char*)this + 0x5C))) {
        m_Field44.sub_004CD840(sub_00443A00(*(int*)((char*)this + 0x5C)) + 52);
        sub_0062C290();
    }
}
