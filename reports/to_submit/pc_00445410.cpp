// verify: python portal/verify.py reports/to_submit/pc_00445410.cpp --va 0x00445410 --bin pc --match 'sub_00445410'
// bin: pc
// va: 0x00445410
// unit: byte twin of xb 0x0002C5E0 (sub_0002C5E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00445410 (0x0002C5E0, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00498B10(int, int);

class Class_00445410
{
public:
    bool sub_00445410(int a1, int a2, int a3);
    void sub_00445090(int, int, int);
};

bool Class_00445410::sub_00445410(int a1, int a2, int a3)
{
    sub_00445090(sub_00498B10(a1, 0), a2, a3);
    return true;
}
