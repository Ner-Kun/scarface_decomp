// verify: python portal/verify.py reports/to_submit/pc_004BBC00.cpp --va 0x004BBC00 --bin pc --match 'sub_004BBC00'
// bin: pc
// va: 0x004BBC00
// what: Calls a function of the object held in a global pointer, passing it a global value.
// how: twin
// unit: byte twin of xb 0x00096810 (sub_00096810): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (symcov hint: $E13, link-order) (the xb match), carried over by port_twins.py

// sub_004BBC00 (0x00096810, 19 bytes)

class Class_004B9B30
{
public:
    void sub_004B9B30(int a1);
};

extern "C" int DAT_007C6BA4;
extern "C" Class_004B9B30 *__cdecl sub_004B9900();

// Hands the global value to the global object's method.
void __cdecl sub_004BBC00()
{
    sub_004B9900()->sub_004B9B30(DAT_007C6BA4);
}
