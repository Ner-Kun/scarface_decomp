// verify: python portal/verify.py reports/to_submit/pc_00636460.cpp --va 0x00636460 --bin pc --match 'sub_00636460'
// bin: pc
// va: 0x00636460
// unit: byte twin of xb 0x00217170 (sub_00217170): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001DB690 (Proto 0x001DB690), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00636460 (Proto 0x00217170, 57 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082EA68;
extern "C" int DAT_0082EA6C;
extern "C" int __cdecl sub_0043CE70(int);

int __cdecl sub_00636460(void)
{
    int r_eax;

    r_eax = DAT_0082EA68;
    if (r_eax) {
        sub_0043CE70(r_eax);
        DAT_0082EA68 = 0;
    }
    r_eax = DAT_0082EA6C;
    if (r_eax) {
        r_eax = sub_0043CE70(r_eax);
        DAT_0082EA6C = 0;
    }
    return r_eax;
}
