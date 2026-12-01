// verify: python portal/verify.py reports/to_submit/pc_00634600.cpp --va 0x00634600 --bin pc --match 'sub_00634600' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00634600
// unit: same source as xb 0x00215660 (sub_00215660): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00634600 (0x00215660, 91 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004BF5D0(int);
};

extern "C" Object DAT_0082EA80;
extern "C" int DAT_0082EA84;

void __cdecl sub_00634600(void)
{
    int r_edi, r_esi, t4;

    r_edi = *(short*)(DAT_0082EA80.sub_004BF5D0(DAT_0082EA84) + 56);
    r_esi = 0;
    if (r_edi > 0) {
        do {
            t4 = *(int*)(*(int*)(DAT_0082EA80.sub_004BF5D0(DAT_0082EA84) + 48) + (((short)((unsigned short)r_esi)) * 4));
            r_esi += 1;
            *(bool*)(t4 + 238) = false;
            *(bool*)(t4 + 239) = false;
            *(bool*)(t4 + 237) = false;
            *(bool*)(t4 + 236) = false;
        } while (r_esi < r_edi);
    }
}
