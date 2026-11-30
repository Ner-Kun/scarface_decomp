// verify: python portal/verify.py reports/to_submit/pc_0047BA90.cpp --va 0x0047BA90 --bin pc --match 'sub_0047BA90'
// bin: pc
// va: 0x0047BA90
// what: Script command GetInventoryId: returns the id of the inventory item the script names, or -1 when there is no such item.
// how: twin
// unit: byte twin of xb 0x000608A0 (sub_000608A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0047BA90 (0x000608A0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_0047E760(int);

int __cdecl sub_0047BA90(int a1, int a2, int a3)
{
    int r_eax;

    r_eax = a3;
    r_eax = *(int*)(r_eax + 4);
    r_eax = sub_0047E760(r_eax);
    if (((unsigned short)r_eax) == 65535) {
        r_eax |= -1;
        return r_eax;
    }
    r_eax = (short)((unsigned short)r_eax);
    return r_eax;
}
