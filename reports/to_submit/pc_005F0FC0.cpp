// verify: python portal/verify.py reports/to_submit/pc_005F0FC0.cpp --va 0x005F0FC0 --bin pc --match 'sub_005F0FC0'
// bin: pc
// va: 0x005F0FC0
// unit: byte twin of xb 0x001D7B40 (sub_001D7B40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005F0FC0 (0x001D7B40, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00731170[];
extern "C" char DAT_0073117C[];
extern "C" char DAT_0075B100[];
extern "C" int __cdecl sub_0049B230(void);
extern "C" void __cdecl sub_0049CD90(int, int, int);
extern "C" void __cdecl sub_005F0E30(void);

void __cdecl sub_005F0FC0(void)
{
    int r_eax, r_ecx;

    r_eax = sub_0049B230();
    if ((unsigned char)r_eax) {
        sub_0049CD90((int)DAT_00731170, (int)DAT_0073117C, (int)DAT_0075B100);
        return;
    }
    sub_005F0E30();
}
