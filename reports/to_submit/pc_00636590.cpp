// verify: python portal/verify.py reports/to_submit/pc_00636590.cpp --va 0x00636590 --bin pc --match 'sub_00636590'
// bin: pc
// va: 0x00636590
// unit: byte twin of xb 0x002172A0 (sub_002172A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001DB790 (Proto 0x001DB790), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00636590 (Proto 0x002172A0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004D0420();
};

class Class_00636590
{
public:
    void sub_00636590();
};

void Class_00636590::sub_00636590()
{
    ((Object*)(int)this + 48)->sub_004D0420();
}
