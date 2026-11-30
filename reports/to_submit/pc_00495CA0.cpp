// verify: python portal/verify.py reports/to_submit/pc_00495CA0.cpp --va 0x00495CA0 --bin pc --match 'sub_00495CA0'
// bin: pc
// va: 0x00495CA0
// unit: byte twin of xb 0x00073A20 (sub_00073A20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00495CA0 (0x00073A20, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073A688[];
extern "C" int __cdecl sub_0047F070(int);
extern "C" void __cdecl sub_004918E0(int);

void __cdecl sub_00495CA0(int a1, int a2, int a3)
{
    if (a2 == 1) {
        *(unsigned short*)a1 = (unsigned short)sub_0047F070(*(int*)a3);
        return;
    }
    sub_004918E0((int)DAT_0073A688);
}
