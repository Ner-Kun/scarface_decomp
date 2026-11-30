// verify: python portal/verify.py reports/to_submit/pc_00631C50.cpp --va 0x00631C50 --bin pc --match 'vfunc_32@MissionTriggerObject@@|vfunc_32@MissionTriggerObject@'
// bin: pc
// va: 0x00631C50
// unit: same source as xb 0x00212EA0 (MissionTriggerObject::vfunc_32): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as MissionTriggerObject::vfunc_30 (0x00212E80), which was matched first;
// its addresses and names were swapped for this function's.
// MissionTriggerObject::vfunc_32 (0x00212EA0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field74
{
    void sub_004BEC30(int);
};

extern "C" void __stdcall sub_00442090(int);

class MissionTriggerObject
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
    virtual void vfunc_32(int a1);
    char m_pad04[0x70];
    Field74* m_Field74; // +0x74
};

void MissionTriggerObject::vfunc_32(int a1)
{
    sub_00442090(a1);
    if (m_Field74) {
        m_Field74->sub_004BEC30(a1);
    }
}
