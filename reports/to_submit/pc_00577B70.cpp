// verify: python portal/verify.py reports/to_submit/pc_00577B70.cpp --va 0x00577B70 --bin pc --match 'sub_00577B70'
// bin: pc
// va: 0x00577B70
// unit: byte twin of xb 0x001694F0 (sub_001694F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0014CE50 (Proto 0x0014CE50), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00577B70 (Proto 0x001694F0, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_006DC230(int, int);

class Class_00577B70
{
public:
    void sub_00577B70(int a1, int a2);
    void sub_005758F0(int, int);
};

void Class_00577B70::sub_00577B70(int a1, int a2)
{
    sub_005758F0(a1, sub_006DC230(a2, 0));
}
