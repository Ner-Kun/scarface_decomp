// verify: python portal/verify.py reports/to_submit/pc_00444310.cpp --va 0x00444310 --bin pc --match 'sub_00444310'
// bin: pc
// va: 0x00444310
// unit: byte twin of xb 0x0002B540 (sub_0002B540): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00444310 (0x0002B540, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00498B10(int, int);

class Class_00444310
{
public:
    void sub_00444310(int a1, int a2);
    void sub_00444130(int, int);
};

void Class_00444310::sub_00444310(int a1, int a2)
{
    sub_00444130(sub_00498B10(a1, 0), a2);
}
