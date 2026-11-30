// verify: python portal/verify.py reports/to_submit/pc_0043AD80.cpp --va 0x0043AD80 --bin pc --match 'sub_0043AD80'
// bin: pc
// va: 0x0043AD80
// unit: byte twin of xb 0x00025600 (sub_00025600): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0043AD80 (0x00025600, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006DE9B0(int, int, int);

class Class_0043AD80
{
public:
    void sub_0043AD80(int a1);
};

void Class_0043AD80::sub_0043AD80(int a1)
{
    sub_006DE9B0((int)this + 24, a1, 256);
}
