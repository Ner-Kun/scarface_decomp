// verify: python portal/verify.py reports/to_submit/pc_00491EB0.cpp --va 0x00491EB0 --bin pc --match 'sub_00491EB0'
// bin: pc
// va: 0x00491EB0
// unit: byte twin of xb 0x0006FEB0 (sub_0006FEB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00491EB0 (0x0006FEB0, 71 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00815290[];
extern "C" int DAT_00815490[];
extern "C" int DAT_00815690[];
extern "C" int DAT_00815890[];
extern "C" int DAT_00815A90[];
extern "C" int DAT_00815C90[];

int __cdecl sub_00491EB0(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
    DAT_00815890[a1] = a4;
    DAT_00815290[a1] = a2;
    DAT_00815A90[a1] = a5;
    DAT_00815690[a1] = a6;
    DAT_00815490[a1] = a7;
    DAT_00815C90[a1] = a3;
    return a1;
}
