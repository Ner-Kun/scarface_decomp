// verify: python portal/verify.py reports/to_submit/pc_00408D70.cpp --va 0x00408D70 --bin pc --match 'sub_00408D70' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00408D70
// unit: same source as xb 0x000D6870 (sub_000D6870): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00408D70 (0x000D6870, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00409160();
};

class Class_00408D70
{
public:
    void sub_00408D70();
};

void Class_00408D70::sub_00408D70()
{
    int r_edi, r_esi;

    r_esi = (int)this;
    r_edi = 6;
    do {
        ((Object*)r_esi)->sub_00409160();
        r_esi += 76;
        r_edi -= 1;
    } while (r_edi);
}
