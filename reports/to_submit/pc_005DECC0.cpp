// verify: python portal/verify.py reports/to_submit/pc_005DECC0.cpp --va 0x005DECC0 --bin pc --match 'sub_005DECC0'
// bin: pc
// va: 0x005DECC0
// unit: byte twin of xb 0x001C7B20 (sub_001C7B20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_001C7260 (0x001C7260), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005DECC0 (0x001C7B20, 51 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00444EA0(int, int, int);
};

extern "C" int DAT_0082A44C;
extern "C" int __cdecl sub_004C0CE0(int);

class Class_005DECC0
{
public:
    void sub_005DECC0(int a1, int a2);
    void sub_005DEB50(int);
};

void Class_005DECC0::sub_005DECC0(int a1, int a2)
{
    ((Object*)a1)->sub_00444EA0(DAT_0082A44C, 0, sub_004C0CE0(a2));
    sub_005DEB50(a1);
}
