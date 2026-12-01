// verify: python portal/verify.py reports/to_submit/pc_0053B940.cpp --va 0x0053B940 --bin pc --match 'sub_0053B940' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0053B940
// unit: same source as xb 0x0012DEB0 (sub_0012DEB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00112030 (Proto 0x00112030), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0053B940 (Proto 0x0012DEB0, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00824C88;

int __stdcall sub_0053B940(int a1)
{
    DAT_00824C88 = DAT_00824C88 - a1;
    return a1;
}
