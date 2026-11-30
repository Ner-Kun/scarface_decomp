// verify: python portal/verify.py reports/to_submit/pc_0071D880.cpp --va 0x0071D880 --bin pc --match 'sub_0071D880'
// bin: pc
// va: 0x0071D880
// unit: byte twin of xb 0x00313E60 (sub_00313E60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFA50 (Proto 0x002DFA50), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071D880 (Proto 0x00313E60, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491670(int, int, int, int, int, int);
};

extern "C" char DAT_007C2414[];
extern "C" Object DAT_00816A48;
extern "C" char sub_004938B0[];

void __cdecl sub_0071D880(void)
{
    DAT_00816A48.sub_00491670(0, (int)DAT_007C2414, (int)sub_004938B0, 0, 3, 3);
}
