// verify: python portal/verify.py reports/to_submit/pc_004DEC10.cpp --va 0x004DEC10 --bin pc --match 'sub_004DEC10' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004DEC10
// unit: same source as xb 0x000B9F40 (sub_000B9F40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DEC10 (0x000B9F40, 60 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

struct Object2
{
    virtual void vfunc_00();
    virtual void vfunc_01(int);
};

class Class_004DEC10
{
public:
    void sub_004DEC10();
};

void Class_004DEC10::sub_004DEC10()
{
    int r_edi, r_esi, t1, t3;

    r_esi = (int)this;
    t1 = *(int*)(r_esi + 4);
    if (*(int*)(r_esi + 4)) {
        ((Object*)t1)->vfunc_01();
        *(int*)(r_esi + 4) = 0;
    }
    r_esi += 8;
    r_edi = 30;
    do {
        t3 = *(int*)r_esi;
        if (*(int*)r_esi) {
            ((Object2*)t3)->vfunc_01(1);
            *(int*)r_esi = 0;
        }
        r_esi += 4;
        r_edi -= 1;
    } while (r_edi);
}
