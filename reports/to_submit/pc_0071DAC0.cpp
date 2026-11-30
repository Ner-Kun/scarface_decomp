// verify: python portal/verify.py reports/to_submit/pc_0071DAC0.cpp --va 0x0071DAC0 --bin pc --match 'sub_0071DAC0'
// bin: pc
// va: 0x0071DAC0
// unit: byte twin of xb 0x003140A0 (sub_003140A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E2150 (Proto 0x002E2150), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071DAC0 (Proto 0x003140A0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491670(int, int, int, int, int, int);
};

extern "C" char DAT_007C24FC[];
extern "C" Object DAT_00816D60;
extern "C" char sub_00492E80[];

void __cdecl sub_0071DAC0(void)
{
    DAT_00816D60.sub_00491670(0, (int)DAT_007C24FC, (int)sub_00492E80, 0, 2, 0);
}
