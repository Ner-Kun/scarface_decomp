// verify: python portal/verify.py reports/to_submit/pc_00554A00.cpp --va 0x00554A00 --bin pc --match 'vfunc_30@CarAITask_CallForCar@@|vfunc_30@CarAITask_CallForCar@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00554A00
// unit: same source as xb 0x001461C0 (CarAITask_CallForCar::vfunc_30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// CarAITask_CallForCar::vfunc_30 (0x001461C0, 67 bytes)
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
    char m_pad04[0x24];
    int m_Field28; // +0x28
};

void CarAITask_CallForCar::vfunc_30()
{
    int t2, t4;

    t2 = sub_00443A00(m_Field28);
    ((Object*)t2)->sub_0054C210(2);
    t4 = *(bool*)(t2 + 369) | 8;
    *(int*)(t2 + 184) = -1;
    *(int*)(t2 + 188) = 0;
    *(unsigned char*)(t2 + 369) = (unsigned char)t4;
    *(bool*)(t2 + 196) = true;
}
