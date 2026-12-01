// verify: python portal/verify.py reports/to_submit/pc_004A1770.cpp --va 0x004A1770 --bin pc --match 'sub_004A1770' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004A1770
// unit: same source as xb 0x0007DD00 (sub_0007DD00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004A1770 (0x0007DD00, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0081CCC8;
extern "C" int DAT_0081CD14;

int __cdecl sub_004A1770(void)
{
    if (!DAT_0081CCC8) {
        if (DAT_0081CD14) goto L_18;
        return 1;
    }
L_18:
    return 0;
}
