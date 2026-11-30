// verify: python portal/verify.py reports/to_submit/pc_00580420.cpp --va 0x00580420 --bin pc --match 'sub_00580420'
// bin: pc
// va: 0x00580420
// unit: byte twin of xb 0x00171890 (sub_00171890): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00580420 (0x00171890, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __stdcall sub_00580420(int a1, bool a2, int a3, int a4)
{
    if (!a1) {
        return a1;
    }
    *(bool*)a1 = a2;
    *(int*)(a1 + 4) = a3;
    *(int*)(a1 + 8) = a4;
    return a1;
}
