// verify: python portal/verify.py reports/to_submit/pc_0071F8D0.cpp --va 0x0071F8D0 --bin pc --match 'sub_0071F8D0'
// bin: pc
// va: 0x0071F8D0
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x003202F0 (sub_003202F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071F8D0 (0x003202F0, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004374C0(int, int, int, int, int, int, int, int, int, int);
};

extern "C" char DAT_0073E64C[];
extern "C" Object DAT_008234EC;
extern "C" char sub_004F6640[];

void __cdecl sub_0071F8D0(void)
{
    DAT_008234EC.sub_004374C0(0, 0, 0, 50, 57, (int)DAT_0073E64C, (int)sub_004F6640, 509, 3, 1);
}
