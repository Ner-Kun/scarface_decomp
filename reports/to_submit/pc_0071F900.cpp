// verify: python portal/verify.py reports/to_submit/pc_0071F900.cpp --va 0x0071F900 --bin pc --match 'sub_0071F900'
// bin: pc
// va: 0x0071F900
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x00320320 (sub_00320320): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071F900 (0x00320320, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004374C0(int, int, int, int, int, int, int, int, int, int);
};

extern "C" char DAT_0073E6E0[];
extern "C" Object DAT_008234F8;
extern "C" char sub_004F6FB0[];

void __cdecl sub_0071F900(void)
{
    DAT_008234F8.sub_004374C0(7, 6, 22, 89, 8, (int)DAT_0073E6E0, (int)sub_004F6FB0, 509, 3, 0);
}
