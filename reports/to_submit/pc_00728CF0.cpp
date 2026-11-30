// verify: python portal/verify.py reports/to_submit/pc_00728CF0.cpp --va 0x00728CF0 --bin pc --match 'sub_00728CF0'
// bin: pc
// va: 0x00728CF0
// unit: byte twin of xb 0x0031E160 (sub_0031E160): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E02C0 (Proto 0x002E02C0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00728CF0 (Proto 0x0031E160, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007E9FF4[];
extern "C" char DAT_007EA004[];
extern "C" Object DAT_0082E56C;
extern "C" char sub_00635580[];

void __cdecl sub_00728CF0(void)
{
    DAT_0082E56C.sub_004917B0((int)DAT_007EA004, (int)DAT_007E9FF4, (int)sub_00635580, 0, 5, 5);
}
