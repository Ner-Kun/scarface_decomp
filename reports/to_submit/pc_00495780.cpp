// verify: python portal/verify.py reports/to_submit/pc_00495780.cpp --va 0x00495780 --bin pc --match 'sub_00495780' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00495780
// unit: same source as xb 0x00073500 (sub_00073500): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00495780 (0x00073500, 68 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004C04D0(int);
};

extern "C" void __cdecl sub_00495780(int, int);

void __cdecl sub_00495780(int a1, int a2)
{
    int r_edi, r_esi, t1;

    t1 = *(int*)(a1 + 36);
    if (*(int*)(a1 + 36)) {
        sub_00495780(t1, a2);
    }
    r_edi = *(short*)(a1 + 12);
    r_esi = 0;
    if (r_edi > 0) {
        do {
            ((Object*)a2)->sub_004C04D0((((short)((unsigned short)r_esi)) << 4) + *(int*)(a1 + 4));
            r_esi += 1;
        } while (r_esi < r_edi);
    }
}
