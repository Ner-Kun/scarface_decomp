// verify: python portal/verify.py reports/to_submit/pc_004224E0.cpp --va 0x004224E0 --bin pc --match 'sub_004224E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004224E0
// unit: same source as xb 0x00013CD0 (sub_00013CD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004224E0 (0x00013CD0, 83 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_00668380(int);
};

extern "C" int DAT_0080099C;

bool __cdecl sub_004224E0(int a1)
{
    int r_ebx, r_edi, r_esi, t1;

    r_edi = a1;
    if (!a1) {
        return false;
    }
    r_ebx = *(short*)(DAT_0080099C + 8);
    r_esi = 0;
    if (r_ebx > 0) {
        do {
            t1 = *(int*)(*(int*)DAT_0080099C + (((short)((unsigned short)r_esi)) * 4));
            if (*(int*)(*(int*)DAT_0080099C + (((short)((unsigned short)r_esi)) * 4)) == r_edi) {
                if (((Object*)t1 + 92)->sub_00668380(r_edi + 92)) goto L_4D;
            }
            r_esi += 1;
        } while (r_esi < r_ebx);
    }
    return false;
L_4D:
    return true;
}
