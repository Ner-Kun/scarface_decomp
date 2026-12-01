// verify: python portal/verify.py reports/to_submit/pc_005EEA80.cpp --va 0x005EEA80 --bin pc --match 'sub_005EEA80' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005EEA80
// unit: same source as xb 0x001D5C20 (sub_001D5C20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005EEA80 (0x001D5C20, 80 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004BF5D0(int);
    bool sub_00572E30();
};

extern "C" int DAT_00825A78;
extern "C" Object DAT_0082B48C;
extern "C" int DAT_0082B490;

void __cdecl sub_005EEA80(void)
{
    int r_esi;

    r_esi = DAT_0082B48C.sub_004BF5D0(DAT_0082B490);
    if (!r_esi) goto L_4E;
    if (DAT_00825A78) {
        if (!((Object*)DAT_00825A78)->sub_00572E30()) goto L_3D;
        if (*(bool*)(r_esi + 132)) goto L_4E;
        *(bool*)(r_esi + 132) = true;
        return;
    }
L_3D:
    if (*(bool*)(r_esi + 132)) {
        *(bool*)(r_esi + 132) = false;
    }
L_4E:
    ;
}
