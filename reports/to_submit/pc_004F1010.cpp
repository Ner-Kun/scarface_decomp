// verify: python portal/verify.py reports/to_submit/pc_004F1010.cpp --va 0x004F1010 --bin pc --match 'sub_004F1010'
// bin: pc
// va: 0x004F1010
// unit: byte twin of xb 0x0022CAD0 (sub_0022CAD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004F1010 (0x0022CAD0, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004F0CE0();
};

extern "C" int DAT_00822BF4;
extern "C" int __cdecl sub_0043CE20(int, int);

int __cdecl sub_004F1010(void)
{
    int r_eax;

    r_eax = DAT_00822BF4;
    if (!r_eax) {
        r_eax = sub_0043CE20(56, 7);
        if (r_eax) {
            r_eax = ((Object*)r_eax)->sub_004F0CE0();
            DAT_00822BF4 = r_eax;
            return r_eax;
        }
        r_eax = 0;
        DAT_00822BF4 = 0;
    }
    return r_eax;
}
