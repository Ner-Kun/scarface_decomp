// verify: python portal/verify.py reports/to_submit/pc_005E7FD0.cpp --va 0x005E7FD0 --bin pc --match 'sub_005E7FD0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005E7FD0
// unit: same source as xb 0x001CF130 (sub_001CF130): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001979D0 (Proto 0x001979D0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_005E7FD0 (Proto 0x001CF130, 52 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0061A6F0(int, int, int, int);
};

extern "C" int DAT_0082AD78[];
extern "C" bool DAT_0082ADE4;

void __stdcall sub_005E7FD0(int a1, int a2, int a3, int a4, int a5)
{
    if (DAT_0082ADE4) {
        if (!DAT_0082AD78[a1]) goto L_31;
        ((Object*)DAT_0082AD78[a1])->sub_0061A6F0(a2, a3, a4, a5);
    }
L_31:
    ;
}
