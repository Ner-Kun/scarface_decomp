// verify: python portal/verify.py reports/to_submit/pc_0054BE60.cpp --va 0x0054BE60 --bin pc --match 'vfunc_30@BoatAITask_Enemy@@|vfunc_30@BoatAITask_Enemy@'
// bin: pc
// va: 0x0054BE60
// unit: byte twin of xb 0x0013CE10 (BoatAITask_Enemy::vfunc_30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// BoatAITask_Enemy::vfunc_30 (0x0013CE10, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00443A00(int);
extern "C" void __cdecl sub_005E1BB0(void);

class BoatAITask_Enemy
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
    void sub_0054BC40();
    char m_pad04[0x28];
    int m_Field2C; // +0x2C
    int m_Field30; // +0x30
};

void BoatAITask_Enemy::vfunc_30()
{
    int t3;

    sub_005E1BB0();
    t3 = sub_00443A00(m_Field2C);
    *(int*)(t3 + 36) = m_Field30;
    *(int*)(t3 + 76) = 2;
    sub_0054BC40();
}
