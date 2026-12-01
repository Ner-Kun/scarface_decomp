// verify: python portal/verify.py reports/to_submit/pc_004F1D60.cpp --va 0x004F1D60 --bin pc --match 'sub_004F1D60' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F1D60
// unit: same source as xb 0x0022D850 (sub_0022D850): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004F1D60 (0x0022D850, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_00822BFC;
extern "C" bool DAT_00822BFD;

bool __cdecl sub_004F1D60(void)
{
    if (!DAT_00822BFC) {
        return true;
    }
    return !DAT_00822BFD;
}
