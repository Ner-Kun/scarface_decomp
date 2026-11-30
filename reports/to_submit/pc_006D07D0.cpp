// verify: python portal/verify.py reports/to_submit/pc_006D07D0.cpp --va 0x006D07D0 --bin pc --match 'sub_006D07D0'
// bin: pc
// va: 0x006D07D0
// unit: byte twin of xb 0x002EFF00 (sub_002EFF00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002BD650 (Proto 0x002BD650), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006D07D0 (Proto 0x002EFF00, 131 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00859DD4;
extern "C" int DAT_00859DD8;
extern "C" int DAT_00859DE0;
extern "C" int DAT_00859DE4;
extern "C" int DAT_00859DEC;
extern "C" int DAT_00859DFC;
extern "C" int DAT_00859E00;
extern "C" int __cdecl sub_0043CE70(int);
extern "C" void __cdecl sub_006D05E0(int, int);

int __cdecl sub_006D07D0(void)
{
    int r_eax;

    r_eax = DAT_00859DD8;
    sub_006D05E0(DAT_00859DD4, r_eax);
    r_eax = DAT_00859DD4;
    if (r_eax) {
        sub_0043CE70(r_eax);
    }
    r_eax = DAT_00859DE0;
    DAT_00859DD4 = 0;
    DAT_00859DD8 = 0;
    if (r_eax) {
        sub_0043CE70(r_eax);
    }
    DAT_00859DE0 = 0;
    DAT_00859DE4 = 0;
    sub_0043CE70(DAT_00859DEC);
    r_eax = DAT_00859DFC;
    if (r_eax) {
        r_eax = sub_0043CE70(r_eax);
    }
    DAT_00859DFC = 0;
    DAT_00859E00 = 0;
    return r_eax;
}
