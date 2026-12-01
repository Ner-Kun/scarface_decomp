// verify: python portal/verify.py reports/to_submit/pc_004CC6E0.cpp --va 0x004CC6E0 --bin pc --match 'sub_004CC6E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004CC6E0
// unit: same source as xb 0x000A6D10 (sub_000A6D10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0009AE40 (Proto 0x0009AE40), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004CC6E0 (Proto 0x000A6D10, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_0072FA30;

class Class_004CC6E0
{
public:
    float sub_004CC6E0(int a1, int a2);
};

float Class_004CC6E0::sub_004CC6E0(int a1, int a2)
{
    unsigned char t1;

    t1 = *(unsigned char*)((a1 << 4) + a2 + a1 + (int)this + 360);
    a1 = *(unsigned char*)((a1 << 4) + a2 + a1 + (int)this + 360);
    return ((float)a1) * DAT_0072FA30;
}
