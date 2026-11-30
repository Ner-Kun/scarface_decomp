// verify: python portal/verify.py reports/to_submit/pc_00558300.cpp --va 0x00558300 --bin pc --match 'sub_00558300'
// bin: pc
// va: 0x00558300
// unit: byte twin of xb 0x00149C60 (sub_00149C60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00558300 (0x00149C60, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_00824E20;
extern "C" bool DAT_00824E4C;
extern "C" bool DAT_00824E78;

bool __cdecl sub_00558300(bool a1)
{
    DAT_00824E20 = a1;
    DAT_00824E78 = a1;
    DAT_00824E4C = a1;
    return a1;
}
