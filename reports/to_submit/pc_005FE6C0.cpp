// verify: python portal/verify.py reports/to_submit/pc_005FE6C0.cpp --va 0x005FE6C0 --bin pc --match 'sub_005FE6C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005FE6C0
// what: Sets the script field spawnTemplate of ResourceLoader (the accessor its field table registers).
// how: twin
// unit: same source as xb 0x001E5220 (sub_001E5220): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005FE6C0 (0x001E5220, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_006027F0(int, int);
};

extern "C" int DAT_0082C020;

void __cdecl sub_005FE6C0(int a1, int a2)
{
    *(int*)(a1 + (*(int*)(a1 + 120) * 4) + 124) = ((Object*)DAT_0082C020)->sub_006027F0(a2, 2);
    *(int*)(a1 + 120) += 1;
}
