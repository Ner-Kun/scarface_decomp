// verify: python portal/verify.py reports/to_submit/pc_004F5AA0.cpp --va 0x004F5AA0 --bin pc --match 'sub_004F5AA0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F5AA0
// unit: same source as xb 0x00231160 (sub_00231160): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004F5AA0 (0x00231160, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080AC04;
extern "C" bool DAT_008234F0;
extern "C" int DAT_008234F4;

bool __cdecl sub_004F5AA0(void)
{
    if (!DAT_008234F0) {
        if (*(unsigned char*)(DAT_0080AC04 + 68) & 16) goto L_27;
        if (*(bool*)(DAT_008234F4 + 144)) goto L_27;
        return false;
    }
L_27:
    return true;
}
