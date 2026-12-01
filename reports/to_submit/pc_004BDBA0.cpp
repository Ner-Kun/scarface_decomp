// verify: python portal/verify.py reports/to_submit/pc_004BDBA0.cpp --va 0x004BDBA0 --bin pc --match 'sub_004BDBA0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004BDBA0
// unit: same source as xb 0x00097100 (sub_00097100): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004BDBA0 (0x00097100, 64 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004BD6E0();
    void sub_004C03E0(int);
};

extern "C" int DAT_0081D864;
extern "C" char DAT_0081D88C[];
extern "C" void __cdecl sub_004BD1B0(int);

void __cdecl sub_004BDBA0(int a1)
{
    int r_eax, r_ecx;

    if (a1) {
        r_ecx = DAT_0081D864;
        r_eax = 0;
        do {
            if (*(int*)(r_ecx + (r_eax * 4)) == a1) {
                *(int*)(r_ecx + (r_eax * 4)) = 0;
            }
            r_eax += 1;
        } while (r_eax < 12);
        r_ecx = (int)DAT_0081D88C;
        ((Object*)r_ecx)->sub_004C03E0(a1);
        r_ecx = a1;
        ((Object*)r_ecx)->sub_004BD6E0();
        sub_004BD1B0(a1);
    }
}
