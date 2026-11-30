// verify: python portal/verify.py reports/to_submit/pc_00554A40.cpp --va 0x00554A40 --bin pc --match 'vfunc_31@CarAITask_CallForCar@@|vfunc_31@CarAITask_CallForCar@'
// bin: pc
// va: 0x00554A40
// unit: byte twin of xb 0x00146210 (CarAITask_CallForCar::vfunc_31): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// CarAITask_CallForCar::vfunc_31 (0x00146210, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0054C210(int);
};

extern "C" int __cdecl sub_00443A00(int);

class CarAITask_CallForCar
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
    char m_pad04[0x24];
    int m_Field28; // +0x28
};

void CarAITask_CallForCar::vfunc_31()
{
    int t2;

    t2 = sub_00443A00(m_Field28);
    if (t2) {
        ((Object*)t2)->sub_0054C210(1);
    }
}
