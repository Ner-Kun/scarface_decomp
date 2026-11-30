// verify: python portal/verify.py reports/to_submit/pc_0060E800.cpp --va 0x0060E800 --bin pc --match 'sub_0060E800'
// bin: pc
// va: 0x0060E800
// unit: byte twin of xb 0x001F3B50 (sub_001F3B50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0060E800 (0x001F3B50, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004BF5B0();
};

class Class_0060E800
{
public:
    void sub_0060E800();
};

void Class_0060E800::sub_0060E800()
{
    ((Object*)(int)this + 360)->sub_004BF5B0();
}
