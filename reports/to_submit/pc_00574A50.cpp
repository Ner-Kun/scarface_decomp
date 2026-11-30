// verify: python portal/verify.py reports/to_submit/pc_00574A50.cpp --va 0x00574A50 --bin pc --match 'sub_00574A50'
// bin: pc
// va: 0x00574A50
// unit: same source as xb 0x001660F0 (sub_001660F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_001660D0 (0x001660D0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00574A50 (0x001660F0, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00401B20();
};

class Class_00574A50
{
public:
    int sub_00574A50();
};

int Class_00574A50::sub_00574A50()
{
    int r_eax, t1;

    r_eax = (int)this;
    t1 = *(int*)(r_eax + 428);
    if (*(int*)(r_eax + 428)) {
        return ((Object*)t1)->sub_00401B20();
    }
    r_eax += 84;
    return r_eax;
}
