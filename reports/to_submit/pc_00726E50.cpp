// verify: python portal/verify.py reports/to_submit/pc_00726E50.cpp --va 0x00726E50 --bin pc --match 'sub_00726E50'
// bin: pc
// va: 0x00726E50
// unit: byte twin of xb 0x0031CA30 (sub_0031CA30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00726E50 (Proto 0x0031CA30, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007DD370[];
extern "C" char DAT_007DD38C[];
extern "C" Object DAT_0082C410;
extern "C" char sub_006089C0[];

void __cdecl sub_00726E50(void)
{
    DAT_0082C410.sub_004917B0((int)DAT_007DD38C, (int)DAT_007DD370, (int)sub_006089C0, 0, 2, 2);
}
