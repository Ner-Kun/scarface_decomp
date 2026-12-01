// verify: python portal/verify.py reports/to_submit/pc_004CCCB0.cpp --va 0x004CCCB0 --bin pc --match 'sub_004CCCB0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004CCCB0
// unit: same source as xb 0x000A7180 (sub_000A7180): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004CCCB0 (0x000A7180, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004AC4D0(int);
};

class Class_004CCCB0
{
public:
    void sub_004CCCB0(int a1);
};

void Class_004CCCB0::sub_004CCCB0(int a1)
{
    int r_edi, r_esi;

    r_esi = (int)this;
    r_edi = 3;
    do {
        ((Object*)r_esi)->sub_004AC4D0(a1);
        r_esi += 24;
        r_edi -= 1;
    } while (r_edi);
}
