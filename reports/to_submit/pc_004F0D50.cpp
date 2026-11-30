// verify: python portal/verify.py reports/to_submit/pc_004F0D50.cpp --va 0x004F0D50 --bin pc --match 'sub_004F0D50'
// bin: pc
// va: 0x004F0D50
// unit: byte twin of xb 0x0022C860 (sub_0022C860): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004F0D50 (0x0022C860, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

bool __stdcall sub_004F0D50(int a1)
{
    if (a1 >= 0) {
        if (a1 > 4) goto L_12;
        return true;
    }
L_12:
    return false;
}
