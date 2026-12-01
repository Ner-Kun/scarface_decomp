// verify: python portal/verify.py reports/to_submit/pc_004394B0.cpp --va 0x004394B0 --bin pc --match 'sub_004394B0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004394B0
// unit: same source as xb 0x000243C0 (sub_000243C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004394B0 (0x000243C0, 114 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00444DE0();
    void sub_004C02E0(int);
    void sub_00678CE0(int);
    int sub_00678D90(int);
};

extern "C" int DAT_0080C2A0;
extern "C" int DAT_0080C2C0;
extern "C" short DAT_0080C2C8;
extern "C" int __cdecl sub_006DC190(int, int);

void __cdecl sub_004394B0(int a1)
{
    int r_eax, r_ebx, r_edi, t1;

    r_edi = DAT_0080C2C8;
    r_edi -= 1;
    if (r_edi < 0) goto L_70;
    r_ebx = a1;
    do {
        r_eax = (short)((unsigned short)r_edi);
        t1 = *(int*)(*(int*)(DAT_0080C2C0 + (r_eax * 4)) + 12);
        r_eax = sub_006DC190(r_ebx, 0);
        if (t1 == r_eax) {
            r_eax = ((Object*)DAT_0080C2A0)->sub_00678D90(r_ebx);
            if (r_eax) goto L_46;
        }
        r_edi -= 1;
    } while (r_edi >= 0);
    return;
L_46:
    ((Object*)DAT_0080C2A0)->sub_00678CE0(r_eax);
    r_eax = (short)((unsigned short)r_edi);
    ((Object*)*(int*)(DAT_0080C2C0 + (r_eax * 4)))->sub_00444DE0();
    ((Object*)(int)&DAT_0080C2C0)->sub_004C02E0(r_edi);
L_70:
    ;
}
