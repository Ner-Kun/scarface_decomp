// verify: python portal/verify.py reports/to_submit/pc_004BDD70.cpp --va 0x004BDD70 --bin pc --match 'sub_004BDD70' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004BDD70
// unit: same source as xb 0x00097240 (sub_00097240): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004BDD70 (0x00097240, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004BD140();
};

extern "C" int DAT_0081D88C;
extern "C" short DAT_0081D894;

void __cdecl sub_004BDD70(void)
{
    int r_eax, r_edi, r_esi;

    r_eax = 0;
    r_edi = DAT_0081D894;
    r_esi = 0;
    if (r_edi > 0) {
        do {
            r_eax = (short)((unsigned short)r_esi);
            if (*(int*)(DAT_0081D88C + (r_eax * 4))) {
                r_eax = ((Object*)*(int*)(DAT_0081D88C + (r_eax * 4)))->sub_004BD140();
            }
            r_esi += 1;
        } while (r_esi < r_edi);
    }
}
