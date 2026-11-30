// verify: python portal/verify.py reports/to_submit/pc_00725920.cpp --va 0x00725920 --bin pc --match 'sub_00725920'
// bin: pc
// va: 0x00725920
// unit: byte twin of xb 0x0031B840 (sub_0031B840): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E8AF0 (Proto 0x002E8AF0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00725920 (Proto 0x0031B840, 89 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0075A188[];
extern "C" char DAT_0075A198[];
extern "C" char DAT_0075A1A8[];
extern "C" char DAT_0075A1B8[];
extern "C" char DAT_0075A1C8[];
extern "C" int DAT_0082AE3C;
extern "C" int DAT_0082AE40;
extern "C" int DAT_0082AE44;
extern "C" int DAT_0082AE48;
extern "C" int DAT_0082AE4C;
extern "C" int __cdecl sub_006DC190(int, int);

void __cdecl sub_00725920(void)
{
    DAT_0082AE3C = sub_006DC190((int)DAT_0075A1C8, 0);
    DAT_0082AE40 = sub_006DC190((int)DAT_0075A1B8, 0);
    DAT_0082AE44 = sub_006DC190((int)DAT_0075A1A8, 0);
    DAT_0082AE48 = sub_006DC190((int)DAT_0075A198, 0);
    DAT_0082AE4C = sub_006DC190((int)DAT_0075A188, 0);
}
