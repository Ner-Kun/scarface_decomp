// verify: python portal/verify.py reports/to_submit/pc_006ED0E0.cpp --va 0x006ED0E0 --bin pc --match 'sub_006ED0E0'
// bin: pc
// va: 0x006ED0E0
// unit: byte twin of xb 0x002CF500 (sub_002CF500): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00292EA0 (Proto 0x00292EA0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006ED0E0 (Proto 0x002CF500, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_006F2470(int);
};

extern "C" Object DAT_0085CE88;

int __cdecl sub_006ED0E0(int a1)
{
    int r_eax;

    r_eax = a1;
    if (a1) {
        r_eax += 4;
    } else {
        r_eax = 0;
    }
    r_eax = DAT_0085CE88.sub_006F2470(r_eax);
    if (r_eax) {
        r_eax += -4;
        return r_eax;
    }
    r_eax = 0;
    return r_eax;
}
