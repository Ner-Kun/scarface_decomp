// verify: python portal/verify.py reports/to_submit/pc_006299E0.cpp --va 0x006299E0 --bin pc --match 'sub_006299E0'
// bin: pc
// va: 0x006299E0
// what: Gets the script field coverProperties of WheeledVehicleTemplate (the accessor its field table registers).
// how: twin
// unit: byte twin of xb 0x0020C270 (sub_0020C270): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_006299E0 (0x0020C270, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00673C00();
    int sub_00630110();
};

extern "C" char DAT_0072FC64[];
extern "C" int __cdecl sub_004C0CE0(int);

int __cdecl sub_006299E0(int a1)
{
    int r_eax, r_esi;

    r_eax = ((Object*)a1)->sub_00630110();
    r_esi = r_eax;
    if (r_esi) {
        r_eax = ((Object*)r_esi)->sub_00673C00();
        if (r_eax) {
            if (*(unsigned char*)r_eax) goto L_33;
        }
        r_esi = *(int*)(r_esi + 16);
        r_eax = sub_004C0CE0(r_esi);
        return r_eax;
    }
    r_eax = (int)DAT_0072FC64;
L_33:
    return r_eax;
}
