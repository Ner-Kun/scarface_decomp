// verify: python portal/verify.py reports/to_submit/pc_00480510.cpp --va 0x00480510 --bin pc --match 'sub_00480510'
// bin: pc
// va: 0x00480510
// unit: byte twin of xb 0x00064CC0 (sub_00064CC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00480510 (0x00064CC0, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00491BF0(...);

class Class_00480510
{
public:
    void sub_00480510();
};

void Class_00480510::sub_00480510()
{
    int r_ecx, t1;

    r_ecx = (int)this;
    t1 = *(int*)(r_ecx + 8);
    if (*(int*)(r_ecx + 8)) {
        sub_00491BF0(2, *(int*)(r_ecx + 4), t1);
        return;
    }
    r_ecx = *(int*)(r_ecx + 4);
    sub_00491BF0(2, r_ecx);
}
