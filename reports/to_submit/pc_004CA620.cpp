// verify: python portal/verify.py reports/to_submit/pc_004CA620.cpp --va 0x004CA620 --bin pc --match 'sub_004CA620'
// bin: pc
// va: 0x004CA620
// unit: byte twin of xb 0x000A4CA0 (sub_000A4CA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004CA620 (0x000A4CA0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004DF050();
};

class Class_004CA620
{
public:
    void sub_004CA620();
};

void Class_004CA620::sub_004CA620()
{
    ((Object*)(int)this + 32)->sub_004DF050();
}
