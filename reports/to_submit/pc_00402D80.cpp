// verify: python portal/verify.py reports/to_submit/pc_00402D80.cpp --va 0x00402D80 --bin pc --match 'sub_00402D80' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00402D80
// unit: same source as xb 0x000CFF90 (sub_000CFF90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00402D80 (0x000CFF90, 163 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(int);
    void sub_006608C0();
    void sub_006614D0(int, int);
};

extern "C" char DAT_007F1BF0[];
extern "C" char DAT_007FCFE0[];
extern "C" int DAT_007FD0E0;
extern "C" bool DAT_007FD0E4;

class Class_00402D80
{
public:
    int sub_00402D80(int a1);
};

int Class_00402D80::sub_00402D80(int a1)
{
    int r_ebp, r_edi, r_esi, t1, t3, t5;

    r_ebp = (int)this;
    if (!(1 & DAT_007FD0E4)) {
        *(int*)&DAT_007FD0E4 |= 1;
    }
    r_edi = a1;
    r_esi = DAT_007FD0E0;
    t1 = DAT_007FD0E0;
    r_esi <<= 6;
    r_esi += (int)DAT_007FCFE0;
    DAT_007FD0E0 = (t1 + 1) & 3;
    if (a1 == 65535) {
        ((Object*)r_esi)->sub_006608C0();
        return r_esi;
    }
    t3 = *(int*)*(int*)(*(int*)(r_ebp + 376) + 12);
    if (*(int*)*(int*)(*(int*)(r_ebp + 376) + 12)) {
        if ((unsigned int)r_edi >= (unsigned int)*(unsigned char*)(t3 + 28)) goto L_79;
        ((Object*)t3)->vfunc_06(0);
        t5 = *(int*)(t3 + 16);
        r_edi <<= 6;
        r_edi += t5;
        goto L_7E;
    }
L_79:
    r_edi = (int)DAT_007F1BF0;
L_7E:
    ((Object*)r_esi)->sub_006608C0();
    ((Object*)r_esi)->sub_006614D0(r_esi, r_edi);
    r_ebp += 96;
    ((Object*)r_esi)->sub_006614D0(r_esi, r_ebp);
    return r_esi;
}
