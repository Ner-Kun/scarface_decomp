// verify: python portal/verify.py reports/to_submit/pc_004676E0.cpp --va 0x004676E0 --bin pc --match 'sub_004676E0'
// bin: pc
// va: 0x004676E0
// unit: same source as xb 0x0004C3D0 (sub_0004C3D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004676E0 (0x0004C3D0, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_005A4810(int);

class Class_004676E0
{
public:
    int sub_004676E0(int a1);
};

int Class_004676E0::sub_004676E0(int a1)
{
    return sub_005A4810(*(int*)((a1 << 4) + (int)this + 76));
}
