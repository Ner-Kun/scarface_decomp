// verify: python portal/verify.py reports/to_submit/pc_005CFAB0.cpp --va 0x005CFAB0 --bin pc --match 'sub_005CFAB0'
// bin: pc
// va: 0x005CFAB0
// unit: byte twin of xb 0x001A2EE0 (sub_001A2EE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005CFAB0 (0x001A2EE0, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00755404[];
extern "C" int __cdecl sub_004C0D70(int, int);
extern "C" void __cdecl sub_006DE9B0(int, int, int);

class Class_005CFAB0
{
public:
    void sub_005CFAB0(int a1);
};

void Class_005CFAB0::sub_005CFAB0(int a1)
{
    if (a1 < 100) {
        if (a1 <= 0) goto L_2D;
        sub_006DE9B0((int)this + 112, sub_004C0D70((int)DAT_00755404, a1), 4);
    }
L_2D:
    ;
}
