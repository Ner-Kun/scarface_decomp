// verify: python portal/verify.py reports/to_submit/pc_005CD9E0.cpp --va 0x005CD9E0 --bin pc --match 'sub_005CD9E0'
// bin: pc
// va: 0x005CD9E0
// unit: byte twin of xb 0x001A1030 (sub_001A1030): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005CD9E0 (0x001A1030, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_00828956;

void __cdecl sub_005CD9E0(int a1)
{
    if (a1 == 11) {
        DAT_00828956 = true;
    }
}
