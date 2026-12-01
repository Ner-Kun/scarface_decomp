// verify: python portal/verify.py reports/to_submit/pc_00584370.cpp --va 0x00584370 --bin pc --match 'sub_00584370' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00584370
// unit: same source as xb 0x00175500 (sub_00175500): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00584370 (0x00175500, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005842C0();
};

extern "C" int DAT_00825A78;
extern "C" bool DAT_00825EB8;
extern "C" int __cdecl sub_004F65B0(int);

void __cdecl sub_00584370(void)
{
    int r_eax;

    ((Object*)DAT_00825A78 + 744)->sub_005842C0();
    r_eax = DAT_00825EB8;
    if ((unsigned char)r_eax) {
        r_eax = sub_004F65B0(11);
    }
    DAT_00825EB8 = false;
}
