// verify: python portal/verify.py reports/to_submit/pc_00557E90.cpp --va 0x00557E90 --bin pc --match 'vfunc_31@HelicopterAITask@@|vfunc_31@HelicopterAITask@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00557E90
// unit: same source as xb 0x001498B0 (HelicopterAITask::vfunc_31): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// HelicopterAITask::vfunc_31 (0x001498B0, 47 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00443A00(int);

class HelicopterAITask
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
    virtual int vfunc_31();
    char m_pad04[0x28];
    int m_Field2C; // +0x2C
    char m_pad30[0x24];
    int m_Field54; // +0x54
    char m_pad58[0x5];
    bool m_Field5D; // +0x5D
};

int HelicopterAITask::vfunc_31()
{
    int r_eax;

    r_eax = 5;
    if (m_Field54 != 5) {
        m_Field54 = 5;
        r_eax = m_Field2C;
        r_eax = sub_00443A00(r_eax);
        if (r_eax) {
            *(int*)(r_eax + 48) = 1;
        }
        m_Field5D = false;
    }
    return r_eax;
}
