// verify: python portal/verify.py reports/to_submit/pc_004675B0.cpp --va 0x004675B0 --bin pc --match 'sub_004675B0'
// bin: pc
// va: 0x004675B0
// unit: byte twin of xb 0x0004C2C0 (sub_0004C2C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004675B0 (0x0004C2C0, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004675B0
{
public:
    int sub_004675B0(int a1);
};

int Class_004675B0::sub_004675B0(int a1)
{
    return *(int*)((a1 << 4) + (int)this + 76);
}
