// verify: python portal/verify.py reports/to_submit/pc_00445690.cpp --va 0x00445690 --bin pc --match 'sub_00445690'
// bin: pc
// va: 0x00445690
// unit: byte twin of xb 0x0002C810 (sub_0002C810): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00445690 (0x0002C810, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_006E8930();
};

extern "C" Object DAT_0080EFA0;
extern "C" int DAT_0080EFB4;

void __cdecl sub_00445690(int a1, int a2)
{
    int r_eax;

    r_eax = DAT_0080EFA0.sub_006E8930();
    if ((unsigned int)a2 > (unsigned int)DAT_0080EFB4) {
        DAT_0080EFB4 = a2;
        *(int*)r_eax = a1;
        return;
    }
    *(int*)r_eax = a1;
}
