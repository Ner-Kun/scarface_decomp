// verify: python portal/verify.py reports/to_submit/pc_0050F100.cpp --va 0x0050F100 --bin pc --match 'vfunc_35@AIActionTreeCreatingTask@@|vfunc_35@AIActionTreeCreatingTask@'
// bin: pc
// va: 0x0050F100
// unit: byte twin of xb 0x00106800 (AIActionTreeCreatingTask::vfunc_35): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIActionTreeCreatingTask::vfunc_32 (Proto 0x000EFDC0), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionTreeCreatingTask::vfunc_35 (Proto 0x00106800, 51 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01(int);
};

extern "C" int __cdecl sub_00443A00(int);

class AIActionTreeCreatingTask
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
};

void AIActionTreeCreatingTask::vfunc_35()
{
    int r_ebx, r_edi, r_esi, t2;

    r_esi = (int)this;
    t2 = sub_00443A00(*(int*)(r_esi + 32));
    r_edi = *(int*)(r_esi + 60);
    r_esi = *(int*)(r_esi + 56);
    r_ebx = t2;
    if (r_esi != r_edi) {
        do {
            ((Object*)*(int*)r_esi)->vfunc_01(r_ebx);
            r_esi += 4;
        } while (r_esi != r_edi);
    }
}
