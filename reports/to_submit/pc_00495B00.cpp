// verify: python portal/verify.py reports/to_submit/pc_00495B00.cpp --va 0x00495B00 --bin pc --match 'sub_00495B00'
// bin: pc
// va: 0x00495B00
// unit: byte twin of xb 0x00073880 (sub_00073880): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00073800 (0x00073800), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00495B00 (0x00073880, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073A648[];
extern "C" void __cdecl sub_004918E0(int);
extern "C" int __cdecl sub_006DC190(int, int);

void __cdecl sub_00495B00(int a1, int a2, int a3)
{
    if (a2 == 1) {
        *(int*)a1 = sub_006DC190(*(int*)a3, 0);
        return;
    }
    sub_004918E0((int)DAT_0073A648);
}
