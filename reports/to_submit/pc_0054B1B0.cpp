// verify: python portal/verify.py reports/to_submit/pc_0054B1B0.cpp --va 0x0054B1B0 --bin pc --match 'vfunc_31@BoatAITask_CallForBoat@@|vfunc_31@BoatAITask_CallForBoat@'
// bin: pc
// va: 0x0054B1B0
// unit: byte twin of xb 0x0013C050 (BoatAITask_CallForBoat::vfunc_31): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// BoatAITask_CallForBoat::vfunc_31 (0x0013C050, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00443A00(int);

class BoatAITask_CallForBoat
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
    void sub_0054B140();
    char m_pad04[0x28];
    int m_Field2C; // +0x2C
};

void BoatAITask_CallForBoat::vfunc_31()
{
    int r_eax;

    r_eax = m_Field2C;
    r_eax = sub_00443A00(r_eax);
    if (r_eax) {
        *(bool*)(r_eax + 116) = false;
    }
    sub_0054B140();
}
