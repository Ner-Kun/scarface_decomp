// verify: python portal/verify.py reports/to_submit/pc_0052AF50.cpp --va 0x0052AF50 --bin pc --match 'sub_0052AF50'
// bin: pc
// va: 0x0052AF50
// unit: byte twin of xb 0x0011F360 (sub_0011F360): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0052AF50 (0x0011F360, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __stdcall sub_0041EAF0(int, int);

class Class_0052AF50
{
public:
    void sub_0052AF50(int a1);
    void sub_0052A9C0(int);
};

void Class_0052AF50::sub_0052AF50(int a1)
{
    sub_0052A9C0(sub_0041EAF0(a1, 0));
}
