// verify: python portal/verify.py reports/to_submit/pc_0046A110.cpp --va 0x0046A110 --bin pc --match 'sub_0046A110'
// bin: pc
// va: 0x0046A110
// unit: byte twin of xb 0x0004E9A0 (sub_0004E9A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0046A110 (0x0004E9A0, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_0046A0E0(int);

class Class_0046A110
{
public:
    void sub_0046A110(int a1, int a2);
};

void Class_0046A110::sub_0046A110(int a1, int a2)
{
    if (a1 >= 0) {
        *(int*)((int)this + (a1 * 4) + 488) = sub_0046A0E0(a2);
    }
}
