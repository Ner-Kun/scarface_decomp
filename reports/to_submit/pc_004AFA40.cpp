// verify: python portal/verify.py reports/to_submit/pc_004AFA40.cpp --va 0x004AFA40 --bin pc --match 'sub_004AFA40' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004AFA40
// unit: same source as xb 0x0008AA40 (sub_0008AA40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004AFA40 (0x0008AA40, 98 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0081D0E8;
extern "C" char DAT_0081D170[];
extern "C" char DAT_0081D174[];
extern "C" char DAT_0081D178[];
extern "C" char DAT_0081D17C[];
extern "C" char DAT_0081D180[];
extern "C" char DAT_0081D184[];
extern "C" char DAT_0081D188[];

void __stdcall sub_004AFA40(int a1, int a2, int a3)
{
    int r_eax, t1;

    r_eax = 0;
    t1 = DAT_0081D0E8;
    if (DAT_0081D0E8 < 3) {
        r_eax = t1;
        r_eax = r_eax * 28;
        *(int*)(((int)DAT_0081D170) + r_eax) = *(int*)a1;
        *(int*)(((int)DAT_0081D174) + r_eax) = *(int*)(a1 + 4);
        *(int*)(((int)DAT_0081D178) + r_eax) = *(int*)(a1 + 8);
        *(int*)(((int)DAT_0081D17C) + r_eax) = *(int*)a2;
        *(int*)(((int)DAT_0081D180) + r_eax) = *(int*)(a2 + 4);
        *(int*)(((int)DAT_0081D184) + r_eax) = *(int*)(a2 + 8);
        *(int*)(((int)DAT_0081D188) + r_eax) = a3;
        DAT_0081D0E8 = t1 + 1;
    }
    return;
}
