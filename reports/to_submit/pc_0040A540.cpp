// verify: python portal/verify.py reports/to_submit/pc_0040A540.cpp --va 0x0040A540 --bin pc --match 'sub_0040A540'
// bin: pc
// va: 0x0040A540
// unit: byte twin of xb 0x000D8090 (sub_000D8090): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000C6540 (Proto 0x000C6540), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0040A540 (Proto 0x000D8090, 55 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007FD2E4;
extern "C" int __cdecl sub_0043CE20(int, int);

int __cdecl sub_0040A540(void)
{
    int r_eax;

    r_eax = DAT_007FD2E4;
    if (!r_eax) {
        r_eax = sub_0043CE20(8, 15);
        if (r_eax) {
            *(bool*)r_eax = false;
            *(unsigned short*)(r_eax + 2) = 65535;
            *(int*)(r_eax + 4) = 0;
            DAT_007FD2E4 = r_eax;
            return r_eax;
        }
        r_eax = 0;
        DAT_007FD2E4 = 0;
    }
    return r_eax;
}
