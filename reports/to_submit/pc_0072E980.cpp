// verify: python portal/verify.py reports/to_submit/pc_0072E980.cpp --va 0x0072E980 --bin pc --match 'sub_0072E980'
// bin: pc
// va: 0x0072E980
// unit: byte twin of xb 0x00329430 (sub_00329430): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002F8100 (Proto 0x002F8100), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0072E980 (Proto 0x00329430, 74 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00859DD4;
extern "C" int DAT_00859DD8;
extern "C" int DAT_00859DE0;
extern "C" int DAT_00859DFC;
extern "C" int __cdecl sub_0043CE70(int);
extern "C" void __cdecl sub_006D05E0(int, int);

int __cdecl sub_0072E980(void)
{
    int r_eax;

    r_eax = DAT_00859DFC;
    if (r_eax) {
        sub_0043CE70(r_eax);
    }
    r_eax = DAT_00859DE0;
    if (r_eax) {
        sub_0043CE70(r_eax);
    }
    r_eax = DAT_00859DD4;
    if (r_eax) {
        sub_006D05E0(r_eax, DAT_00859DD8);
        r_eax = sub_0043CE70(DAT_00859DD4);
    }
    return r_eax;
}
