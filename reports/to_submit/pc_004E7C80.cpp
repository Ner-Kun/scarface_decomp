// verify: python portal/verify.py reports/to_submit/pc_004E7C80.cpp --va 0x004E7C80 --bin pc --match 'sub_004E7C80'
// bin: pc
// va: 0x004E7C80
// unit: byte twin of xb 0x000EECA0 (sub_000EECA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000DB850 (Proto 0x000DB850), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004E7C80 (Proto 0x000EECA0, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004E7C80
{
public:
    int sub_004E7C80(int a1);
};

int Class_004E7C80::sub_004E7C80(int a1)
{
    return *(int*)((int)this + (a1 * 4) + 8);
}
