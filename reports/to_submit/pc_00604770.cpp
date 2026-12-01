// verify: python portal/verify.py reports/to_submit/pc_00604770.cpp --va 0x00604770 --bin pc --match 'sub_00604770' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00604770
// what: Sets the script field spawnTemplate of SpawnTemplateGroup (the accessor its field table registers).
// how: twin
// unit: same source as xb 0x001EA4F0 (sub_001EA4F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00604770 (0x001EA4F0, 58 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_006027F0(int, int);
};

extern "C" int DAT_0082C020;

void __cdecl sub_00604770(int a1, int a2)
{
    int t1, t2;

    if (!a2) goto L_39;
    if (!*(unsigned char*)a2) goto L_39;
    t1 = ((Object*)DAT_0082C020)->sub_006027F0(a2, 2);
    if (!t1) goto L_39;
    t2 = *(int*)(a1 + 36);
    if ((unsigned int)*(int*)(a1 + 36) < (unsigned int)*(int*)(a1 + 40)) {
        *(int*)(a1 + 36) = t2 + 4;
        if (!t2) goto L_38;
        *(int*)t2 = t1;
    }
L_38:
L_39:
    ;
}
