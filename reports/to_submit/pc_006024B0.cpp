// verify: python portal/verify.py reports/to_submit/pc_006024B0.cpp --va 0x006024B0 --bin pc --match 'sub_006024B0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006024B0
// unit: same source as xb 0x001E8300 (sub_001E8300): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_006024B0 (0x001E8300, 51 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_005F73D0(int);

class Class_006024B0
{
public:
    void sub_006024B0(int a1);
};

void Class_006024B0::sub_006024B0(int a1)
{
    int t2;

    t2 = sub_005F73D0(*(unsigned char*)(a1 + 31) >> 4);
    if (*(int*)((int)this + (t2 * 4) + 156) == a1) {
        *(int*)((int)this + (t2 * 4) + 156) = 0;
    }
}
