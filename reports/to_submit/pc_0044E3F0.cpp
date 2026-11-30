// verify: python portal/verify.py reports/to_submit/pc_0044E3F0.cpp --va 0x0044E3F0 --bin pc --match 'sub_0044E3F0'
// bin: pc
// va: 0x0044E3F0
// unit: byte twin of xb 0x00034F40 (sub_00034F40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0044E3F0 (0x00034F40, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0044E360(int, int, int, int);

void __cdecl sub_0044E3F0(int a1, int a2)
{
    int local_4;

    sub_0044E360(a1, (int)(&local_4), a2, 0);
}
