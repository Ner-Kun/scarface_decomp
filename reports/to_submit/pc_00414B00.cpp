// verify: python portal/verify.py reports/to_submit/pc_00414B00.cpp --va 0x00414B00 --bin pc --match 'sub_00414B00'
// bin: pc
// va: 0x00414B00
// unit: byte twin of xb 0x000E0560 (sub_000E0560): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000CE650 (Proto 0x000CE650), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00414B00 (Proto 0x000E0560, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

float __cdecl sub_00414B00(int a1, float a2, int a3)
{
    if (a1 == a3) {
        return a2;
    }
    return (a2 * *(float*)(a3 + 12)) / *(float*)(a1 + 12);
}
