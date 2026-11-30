// verify: python portal/verify.py reports/to_submit/pc_00586B20.cpp --va 0x00586B20 --bin pc --match 'sub_00586B20'
// bin: pc
// va: 0x00586B20
// unit: byte twin of xb 0x00177A50 (sub_00177A50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00586B20 (0x00177A50, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004BF5D0(int);
    void sub_005866F0();
};

extern "C" Object DAT_00825F00;
extern "C" int DAT_00825F04;

void __cdecl sub_00586B20(void)
{
    ((Object*)DAT_00825F00.sub_004BF5D0(DAT_00825F04))->sub_005866F0();
}
