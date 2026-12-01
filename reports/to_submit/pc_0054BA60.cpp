// verify: python portal/verify.py reports/to_submit/pc_0054BA60.cpp --va 0x0054BA60 --bin pc --match 'sub_0054BA60' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0054BA60
// unit: same source as xb 0x0013C9E0 (sub_0013C9E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0054BA60 (0x0013C9E0, 115 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_007CE03C;
extern "C" float DAT_007CE040;
extern "C" float DAT_007CE044;
extern "C" float DAT_007CE048;
extern "C" bool DAT_007CE06C;
extern "C" void __cdecl sub_0054B450(int, int, int);

bool __cdecl sub_0054BA60(int a1, int a2, int a3, int a4)
{
    float t2, t4;

    if (!DAT_007CE06C) {
        sub_0054B450(a3, a4, 1);
        if (DAT_007CE06C) goto L_29;
        return false;
    }
L_29:
    t2 = DAT_007CE040;
    *(float*)a1 = DAT_007CE03C;
    *(float*)(a1 + 4) = 0.0f;
    *(float*)(a1 + 8) = t2;
    t4 = DAT_007CE048;
    *(float*)a2 = DAT_007CE044;
    *(float*)(a2 + 4) = 0.0f;
    *(float*)(a2 + 8) = t4;
    return true;
}
