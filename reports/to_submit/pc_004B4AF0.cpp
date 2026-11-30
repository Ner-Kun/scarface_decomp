// verify: python portal/verify.py reports/to_submit/pc_004B4AF0.cpp --va 0x004B4AF0 --bin pc --match 'sub_004B4AF0'
// bin: pc
// va: 0x004B4AF0
// unit: byte twin of xb 0x00090460 (sub_00090460): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004B4AF0 (0x00090460, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004B7AC0();
};

extern "C" int DAT_0081D610;
extern "C" int DAT_0081D614;

void __cdecl sub_004B4AF0(int a1, int a2)
{
    int t1, t2;

    t1 = ((Object*)a2)->sub_004B7AC0();
    t2 = DAT_0081D610;
    if (DAT_0081D610) {
        ((void (__cdecl*)(int, int))t2)(t1, DAT_0081D614);
        DAT_0081D610 = 0;
    }
    DAT_0081D614 = 0;
}
