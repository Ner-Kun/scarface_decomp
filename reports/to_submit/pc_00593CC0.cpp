// verify: python portal/verify.py reports/to_submit/pc_00593CC0.cpp --va 0x00593CC0 --bin pc --match 'sub_00593CC0'
// bin: pc
// va: 0x00593CC0
// unit: byte twin of xb 0x00183060 (sub_00183060): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00161670 (Proto 0x00161670), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00593CC0 (Proto 0x00183060, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004BF5B0();
};

class Class_00593CC0
{
public:
    void sub_00593CC0();
};

void Class_00593CC0::sub_00593CC0()
{
    ((Object*)(int)this + 28)->sub_004BF5B0();
}
