// verify: python portal/verify.py reports/to_submit/pc_004E0A20.cpp --va 0x004E0A20 --bin pc --match 'sub_004E0A20'
// bin: pc
// va: 0x004E0A20
// unit: byte twin of xb 0x000BC400 (sub_000BC400): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000AED30 (Proto 0x000AED30), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004E0A20 (Proto 0x000BC400, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00822944;
extern "C" void __cdecl sub_0043CE70(int);

void __cdecl sub_004E0A20(void)
{
    int r_esi, t1, t2;

    r_esi = DAT_00822944;
    t1 = DAT_00822944;
    if (DAT_00822944) {
        *(int*)(t1 + 4) = *(int*)t1;
        t2 = *(int*)r_esi;
        if (*(int*)r_esi) {
            sub_0043CE70(t2);
        }
        sub_0043CE70(r_esi);
    }
    DAT_00822944 = 0;
}
