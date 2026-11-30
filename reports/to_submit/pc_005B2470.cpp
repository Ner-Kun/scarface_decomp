// verify: python portal/verify.py reports/to_submit/pc_005B2470.cpp --va 0x005B2470 --bin pc --match 'sub_005B2470'
// bin: pc
// va: 0x005B2470
// unit: byte twin of xb 0x001AF5C0 (sub_001AF5C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005B2470 (0x001AF5C0, 78 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005A9130(int);
};

extern "C" char DAT_007503C8[];
extern "C" char DAT_0074FFC4[];
extern "C" char DAT_007503B4[];
extern "C" int DAT_00827514;
extern "C" void __cdecl sub_004922D0(int, int, int, int, int);
extern "C" void __cdecl sub_004A44D0(int);

class Class_005B2470
{
public:
    void sub_005B2470();
    void sub_005A42F0(int, int);
};

void Class_005B2470::sub_005B2470()
{
    *(bool*)(DAT_00827514 + 356) = false;
    sub_004A44D0((int)DAT_007503C8);
    sub_005A42F0(0, 1);
    ((Object*)DAT_00827514)->sub_005A9130((int)DAT_007503B4);
    sub_004922D0((int)DAT_0074FFC4, 0, 0, 0, -1);
}
