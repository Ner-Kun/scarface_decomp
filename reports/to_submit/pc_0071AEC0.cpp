// verify: python portal/verify.py reports/to_submit/pc_0071AEC0.cpp --va 0x0071AEC0 --bin pc --match 'sub_0071AEC0'
// bin: pc
// va: 0x0071AEC0
// unit: byte twin of xb 0x00312200 (sub_00312200): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0280 (Proto 0x002E0280), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071AEC0 (Proto 0x00312200, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BD024[];
extern "C" char DAT_007BD030[];
extern "C" Object DAT_0080A394;
extern "C" char sub_0042F5C0[];

void __cdecl sub_0071AEC0(void)
{
    DAT_0080A394.sub_00491760((int)DAT_007BD030, (int)DAT_007BD024, (int)sub_0042F5C0, 0, 5, 6);
}
