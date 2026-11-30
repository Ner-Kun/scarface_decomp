// verify: python portal/verify.py reports/to_submit/pc_004AC950.cpp --va 0x004AC950 --bin pc --match 'sub_004AC950'
// bin: pc
// va: 0x004AC950
// unit: byte twin of xb 0x00087DC0 (sub_00087DC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004AC950 (0x00087DC0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_0047E700(int);

class Class_004AC950
{
public:
    void sub_004AC950(int a1);
    void sub_004AC580(int, int);
};

void Class_004AC950::sub_004AC950(int a1)
{
    sub_004AC580(sub_0047E700(a1), 0);
}
