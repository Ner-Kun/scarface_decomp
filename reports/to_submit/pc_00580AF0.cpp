// verify: python portal/verify.py reports/to_submit/pc_00580AF0.cpp --va 0x00580AF0 --bin pc --match 'sub_00580AF0'
// bin: pc
// va: 0x00580AF0
// unit: byte twin of xb 0x00171DA0 (sub_00171DA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00580AF0 (0x00171DA0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004E8790(int);
};

extern "C" int DAT_00825EBC;
extern "C" int DAT_00822AF8;

int __cdecl sub_00580AF0(void)
{
    int r_eax;

    r_eax = DAT_00825EBC;
    if (r_eax) {
        r_eax = ((Object*)DAT_00822AF8)->sub_004E8790(r_eax);
        DAT_00825EBC = 0;
    }
    return r_eax;
}
