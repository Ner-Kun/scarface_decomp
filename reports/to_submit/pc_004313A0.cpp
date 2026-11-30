// verify: python portal/verify.py reports/to_submit/pc_004313A0.cpp --va 0x004313A0 --bin pc --match 'sub_004313A0'
// bin: pc
// va: 0x004313A0
// unit: byte twin of xb 0x000EC3D0 (sub_000EC3D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000D9CC0 (Proto 0x000D9CC0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004313A0 (Proto 0x000EC3D0, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    float sub_00430590();
};

extern "C" int __stdcall sub_00430570(int, int);

float __cdecl sub_004313A0(int a1, float a2)
{
    return ((Object*)sub_00430570(a1, 0))->sub_00430590() / a2;
}
