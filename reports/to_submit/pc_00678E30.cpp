// verify: python portal/verify.py reports/to_submit/pc_00678E30.cpp --va 0x00678E30 --bin pc --match 'sub_00678E30'
// bin: pc
// va: 0x00678E30
// unit: byte twin of xb 0x0024E380 (sub_0024E380): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00678E30 (0x0024E380, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00678DF0();
};

extern "C" int DAT_00831B1C;
extern "C" int __cdecl sub_0043CE00(int);

int __cdecl sub_00678E30(void)
{
    int r_eax;

    r_eax = DAT_00831B1C;
    if (!r_eax) {
        r_eax = sub_0043CE00(48);
        if (r_eax) {
            r_eax = ((Object*)r_eax)->sub_00678DF0();
            DAT_00831B1C = r_eax;
            return r_eax;
        }
        r_eax = 0;
        DAT_00831B1C = 0;
    }
    return r_eax;
}
