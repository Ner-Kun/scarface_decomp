// verify: python portal/verify.py reports/to_submit/pc_0053B9B0.cpp --va 0x0053B9B0 --bin pc --match 'sub_0053B9B0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0053B9B0
// unit: same source as xb 0x0012DF30 (sub_0012DF30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001120B0 (Proto 0x001120B0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0053B9B0 (Proto 0x0012DF30, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00824C88;
extern "C" int DAT_00824C90;
extern "C" float DAT_00824C94;

int __stdcall sub_0053B9B0(float a1)
{
    int t1;

    t1 = DAT_00824C88;
    *(int*)(((int)&DAT_00824C90) + (DAT_00824C88 * 8)) = 2;
    *(float*)(((int)&DAT_00824C94) + (t1 * 8)) = a1;
    DAT_00824C88 = t1 + 1;
    return t1 + 1;
}
