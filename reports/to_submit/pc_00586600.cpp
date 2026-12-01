// verify: python portal/verify.py reports/to_submit/pc_00586600.cpp --va 0x00586600 --bin pc --match 'sub_00586600' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00586600
// unit: same source as xb 0x00177560 (sub_00177560): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00586600 (0x00177560, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004BF5D0(int);
};

extern "C" Object DAT_00825F00;
extern "C" int DAT_00825F04;

bool __cdecl sub_00586600(void)
{
    return *(int*)(DAT_00825F00.sub_004BF5D0(DAT_00825F04) + 48) == 1;
}
