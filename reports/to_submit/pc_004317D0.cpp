// verify: python portal/verify.py reports/to_submit/pc_004317D0.cpp --va 0x004317D0 --bin pc --match 'sub_004317D0'
// bin: pc
// va: 0x004317D0
// what: Fetches the singleton from sub_000EB680 and calls sub_000EB690(0x56, 0) on it.
// how: twin
// unit: byte twin of xb 0x000EC800 (sub_000EC800): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct Singleton_00430570
{
    void sub_00430580(int a1, int a2);
};

extern "C" Singleton_00430570* __cdecl sub_00430570();

void __cdecl sub_004317D0()
{
    sub_00430570()->sub_00430580(0x56, 0);
}
