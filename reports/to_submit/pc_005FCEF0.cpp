// verify: python portal/verify.py reports/to_submit/pc_005FCEF0.cpp --va 0x005FCEF0 --bin pc --match 'sub_005FCEF0'
// bin: pc
// va: 0x005FCEF0
// unit: byte twin of xb 0x001E3AA0 (sub_001E3AA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005FCEF0 (0x001E3AA0, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005FCDA0(int, int);
};

extern "C" int DAT_0082BAD8;
extern "C" int __cdecl sub_0043CE20(int, int);

int __cdecl sub_005FCEF0(void)
{
    int r_eax;

    r_eax = DAT_0082BAD8;
    if (!r_eax) {
        r_eax = sub_0043CE20(140, 9);
        if (r_eax) {
            r_eax = ((Object*)r_eax)->sub_005FCDA0(0, 0);
            DAT_0082BAD8 = r_eax;
            return r_eax;
        }
        r_eax = 0;
        DAT_0082BAD8 = 0;
    }
    return r_eax;
}
