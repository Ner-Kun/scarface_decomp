// verify: python portal/verify.py reports/to_submit/pc_005D8960.cpp --va 0x005D8960 --bin pc --match 'sub_005D8960' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005D8960
// unit: same source as xb 0x001AC200 (sub_001AC200): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005D8960 (0x001AC200, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00829F28;
extern "C" int DAT_00829F2C;
extern "C" int DAT_00829F30;

void __stdcall sub_005D8960(bool a1)
{
    int t1;

    if (a1) {
        if (DAT_00829F2C >= 0x7FFFFFFF) goto L_27;
        t1 = DAT_00829F28;
        if (!DAT_00829F28) goto L_27;
        ((void (__cdecl*)(int))t1)(DAT_00829F30);
    }
L_27:
    ;
}
