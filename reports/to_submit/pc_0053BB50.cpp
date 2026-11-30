// verify: python portal/verify.py reports/to_submit/pc_0053BB50.cpp --va 0x0053BB50 --bin pc --match 'sub_0053BB50'
// bin: pc
// va: 0x0053BB50
// unit: byte twin of xb 0x0012E0B0 (sub_0012E0B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00112230 (Proto 0x00112230), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0053BB50 (Proto 0x0012E0B0, 62 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_0072F994;
extern "C" int DAT_00824C88;
extern "C" int DAT_00824C90;
extern "C" float DAT_00824C94;

float __stdcall sub_0053BB50(int a1)
{
    int r_eax, r_ecx;

    r_eax = a1;
    if (a1 < 0) {
        r_ecx = DAT_00824C88;
        r_eax += r_ecx;
    }
    r_ecx = *(int*)(((int)&DAT_00824C90) + (r_eax * 8));
    if (r_ecx == 2) {
        return *(float*)(((int)&DAT_00824C94) + (r_eax * 8));
    }
    if (r_ecx == 1) {
        return (float)*(int*)(((int)&DAT_00824C94) + (r_eax * 8));
    }
    return DAT_0072F994;
}
