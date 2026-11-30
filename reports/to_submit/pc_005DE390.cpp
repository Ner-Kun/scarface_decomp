// verify: python portal/verify.py reports/to_submit/pc_005DE390.cpp --va 0x005DE390 --bin pc --match 'sub_005DE390'
// bin: pc
// va: 0x005DE390
// unit: byte twin of xb 0x001C7260 (sub_001C7260): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005DE390 (0x001C7260, 51 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00444EA0(int, int, int);
};

extern "C" int DAT_0082A444;
extern "C" int __cdecl sub_004C0CE0(int);

class Class_005DE390
{
public:
    void sub_005DE390(int a1, int a2);
    void sub_005DEB50(int);
};

void Class_005DE390::sub_005DE390(int a1, int a2)
{
    ((Object*)a1)->sub_00444EA0(DAT_0082A444, 0, sub_004C0CE0(a2));
    sub_005DEB50(a1);
}
