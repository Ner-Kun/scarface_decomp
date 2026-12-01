// verify: python portal/verify.py reports/to_submit/pc_004CCCE0.cpp --va 0x004CCCE0 --bin pc --match 'sub_004CCCE0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004CCCE0
// unit: same source as xb 0x000A71B0 (sub_000A71B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004CCCE0 (0x000A71B0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004AC4A0();
};

class Class_004CCCE0
{
public:
    void sub_004CCCE0();
};

void Class_004CCCE0::sub_004CCCE0()
{
    int r_edi, r_esi;

    r_esi = (int)this;
    r_edi = 3;
    do {
        ((Object*)r_esi)->sub_004AC4A0();
        r_esi += 24;
        r_edi -= 1;
    } while (r_edi);
}
