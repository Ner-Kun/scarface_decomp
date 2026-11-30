// verify: python portal/verify.py reports/to_submit/pc_0040FB60.cpp --va 0x0040FB60 --bin pc --match 'sub_0040FB60'
// bin: pc
// va: 0x0040FB60
// unit: same source as xb 0x000DD510 (sub_000DD510): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0040FB60 (0x000DD510, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_006683C0(int);
};

class Class_0040FB60
{
public:
    bool sub_0040FB60(int a1);
};

bool Class_0040FB60::sub_0040FB60(int a1)
{
    ((Object*)(int)this + 16)->sub_006683C0(a1);
    return true;
}
