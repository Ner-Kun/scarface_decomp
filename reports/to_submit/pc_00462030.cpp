// verify: python portal/verify.py reports/to_submit/pc_00462030.cpp --va 0x00462030 --bin pc --match 'sub_00462030'
// bin: pc
// va: 0x00462030
// unit: byte twin of xb 0x00048350 (sub_00048350): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00462030 (0x00048350, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004581B0(int);
};

extern "C" unsigned char DAT_008110B0;
extern "C" int DAT_008111D0;

void __cdecl sub_00462030(int a1)
{
    DAT_008110B0 = (unsigned char)a1;
    ((Object*)*(int*)(DAT_008111D0 + 16))->sub_004581B0(a1);
}
