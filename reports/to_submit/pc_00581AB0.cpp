// verify: python portal/verify.py reports/to_submit/pc_00581AB0.cpp --va 0x00581AB0 --bin pc --match 'sub_00581AB0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00581AB0
// unit: same source as xb 0x00172BA0 (sub_00172BA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00581AB0 (0x00172BA0, 68 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004E8790(int);
};

extern "C" bool DAT_00825EB8;
extern "C" int DAT_00825EBC;
extern "C" int DAT_00822AF8;
extern "C" void __cdecl sub_0056F950(int);
extern "C" void __cdecl sub_004F65B0(int);

int __cdecl sub_00581AB0(void)
{
    int r_eax;

    sub_0056F950(4);
    r_eax = DAT_00825EB8;
    if ((unsigned char)r_eax) {
        sub_004F65B0(11);
    }
    r_eax = DAT_00825EBC;
    DAT_00825EB8 = false;
    if (r_eax) {
        r_eax = ((Object*)DAT_00822AF8)->sub_004E8790(r_eax);
        DAT_00825EBC = 0;
    }
    return r_eax;
}
