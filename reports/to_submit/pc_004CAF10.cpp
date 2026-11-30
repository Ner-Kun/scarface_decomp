// verify: python portal/verify.py reports/to_submit/pc_004CAF10.cpp --va 0x004CAF10 --bin pc --match 'sub_004CAF10'
// bin: pc
// va: 0x004CAF10
// unit: same source as xb 0x000A5690 (sub_000A5690): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00099840 (Proto 0x00099840), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004CAF10 (Proto 0x000A5690, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_0072F994;
extern "C" float DAT_00763FFC;
extern "C" float DAT_00730C8C;

float __cdecl sub_004CAF10(float a1)
{
    if (a1 > DAT_00730C8C) {
        return DAT_00763FFC;
    }
    return DAT_0072F994;
}
