// verify: python portal/verify.py reports/to_submit/pc_004AC970.cpp --va 0x004AC970 --bin pc --match 'sub_004AC970'
// bin: pc
// va: 0x004AC970
// unit: byte twin of xb 0x00087DE0 (sub_00087DE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00087DC0 (0x00087DC0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004AC970 (0x00087DE0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_0047E700(int);

class Class_004AC970
{
public:
    void sub_004AC970(int a1);
    void sub_004AC8A0(int, int);
};

void Class_004AC970::sub_004AC970(int a1)
{
    sub_004AC8A0(sub_0047E700(a1), 0);
}
