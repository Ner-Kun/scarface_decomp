// verify: python portal/verify.py reports/to_submit/pc_005FEAC0.cpp --va 0x005FEAC0 --bin pc --match 'sub_005FEAC0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005FEAC0
// what: Sets the script field spawnTemplate of ScatteredEnemyCharacterGeneratorSpawnObject (the accessor its field table registers).
// how: twin
// unit: same source as xb 0x001E5600 (sub_001E5600): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005FEAC0 (0x001E5600, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_006027F0(int, int);
};

extern "C" int DAT_0082C020;

void __cdecl sub_005FEAC0(int a1, int a2)
{
    if (a2) {
        if (!*(unsigned char*)a2) goto L_31;
        *(int*)(a1 + (*(int*)(a1 + 172) * 4) + 120) = ((Object*)DAT_0082C020)->sub_006027F0(a2, 0);
        *(int*)(a1 + 172) += 1;
    }
L_31:
    ;
}
