// verify: python portal/verify.py reports/to_submit/pc_0046FC60.cpp --va 0x0046FC60 --bin pc --match 'sub_0046FC60'
// bin: pc
// va: 0x0046FC60
// unit: byte twin of xb 0x00054750 (sub_00054750): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0046FC60 (0x00054750, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_00473FC0(int);

bool __stdcall sub_0046FC60(int a1, bool a2)
{
    sub_00473FC0(0);
    *(bool*)(a1 + 72) = a2;
    return a2;
}
