// verify: python portal/verify.py reports/to_submit/pc_00528A90.cpp --va 0x00528A90 --bin pc --match 'sub_00528A90' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00528A90
// unit: same source as xb 0x0011D770 (sub_0011D770): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00102740 (Proto 0x00102740), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00528A90 (Proto 0x0011D770, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004BF590(int);
};

class Class_00528A90
{
public:
    Class_00528A90* sub_00528A90();
};

Class_00528A90* Class_00528A90::sub_00528A90()
{
    int r_edi, r_esi;

    r_esi = (int)this;
    r_edi = 4;
    do {
        *(int*)r_esi = 0;
        ((Object*)r_esi + 4)->sub_004BF590(0);
        r_esi += 8;
        r_edi -= 1;
    } while (r_edi);
    return this;
}
