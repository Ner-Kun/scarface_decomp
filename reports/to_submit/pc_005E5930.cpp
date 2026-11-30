// verify: python portal/verify.py reports/to_submit/pc_005E5930.cpp --va 0x005E5930 --bin pc --match 'sub_005E5930'
// bin: pc
// va: 0x005E5930
// unit: byte twin of xb 0x001CD650 (sub_001CD650): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005E5930 (0x001CD650, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005DAAE0(int, int, int, int, int, int, int, int);
};

extern "C" char DAT_007394AC[];
extern "C" int DAT_0082A2A8;

void __cdecl sub_005E5930(void)
{
    if (!(*(int*)(DAT_0082A2A8 + 96) & 8)) {
        ((Object*)DAT_0082A2A8)->sub_005DAAE0(0, (int)DAT_007394AC, 1, 16, 0, 0, 0, 0);
    }
}
