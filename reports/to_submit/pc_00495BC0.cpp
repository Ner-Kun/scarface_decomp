// verify: python portal/verify.py reports/to_submit/pc_00495BC0.cpp --va 0x00495BC0 --bin pc --match 'sub_00495BC0'
// bin: pc
// va: 0x00495BC0
// unit: byte twin of xb 0x00073940 (sub_00073940): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00073910 (0x00073910), which was matched first;
// its addresses and names were swapped for this function's.
extern "C" void* __cdecl sub_0048AA00(unsigned int size);
extern "C" void __cdecl sub_004C0AD0(void* made, int value);

// Allocates 256 bytes, sets them up from the value the argument points to, and returns them.
extern "C" void* __cdecl sub_00495BC0(int* source)
{
    void* made = sub_0048AA00(256);
    sub_004C0AD0(made, *source);
    return made;
}
