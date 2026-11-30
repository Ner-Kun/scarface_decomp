// verify: python portal/verify.py reports/to_submit/pc_005173C0.cpp --va 0x005173C0 --bin pc --match 'vfunc_39@AITask_WaitWhenTonyIsNear@@|vfunc_39@AITask_WaitWhenTonyIsNear@'
// bin: pc
// va: 0x005173C0
// unit: byte twin of xb 0x0010E470 (AITask_WaitWhenTonyIsNear::vfunc_39): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AITask_WaitWhenTonyIsNear::vfunc_36 (Proto 0x000F7050), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_WaitWhenTonyIsNear::vfunc_39 (Proto 0x0010E470, 62 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004FB480(int, int);
    int sub_00572250();
    void sub_00574990(int);
};

extern "C" int __cdecl sub_00443A00(int);

class AITask_WaitWhenTonyIsNear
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
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    int sub_0050D6C0();
};

void AITask_WaitWhenTonyIsNear::vfunc_39()
{
    int r_esi, t2;

    r_esi = (int)this;
    t2 = sub_00443A00(*(int*)(r_esi + 32));
    r_esi = sub_0050D6C0();
    if (((Object*)t2)->sub_00572250() >= 90) {
        ((Object*)t2)->sub_00574990(0);
    }
    ((Object*)r_esi)->sub_004FB480(1, 0);
}
