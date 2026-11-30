// verify: python portal/verify.py reports/to_submit/pc_00728CB0.cpp --va 0x00728CB0 --bin pc --match 'sub_00728CB0'
// bin: pc
// va: 0x00728CB0
// unit: same source as xb 0x0031E120 (sub_0031E120): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00728CB0 (Proto 0x0031E120, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007E9FB0[];
extern "C" char DAT_007E9FC4[];
extern "C" Object DAT_0082E514;
extern "C" char sub_00635520[];

void __cdecl sub_00728CB0(void)
{
    DAT_0082E514.sub_00491760((int)DAT_007E9FC4, (int)DAT_007E9FB0, (int)sub_00635520, 0, 3, 3);
}
