// verify: python portal/verify.py reports/to_submit/pc_004316E0.cpp --va 0x004316E0 --bin pc --match 'sub_004316E0'
// bin: pc
// va: 0x004316E0
// what: Fetches the singleton from sub_000EB680 and calls sub_000EC0F0(0x57, a1, 0) on it.
// how: twin
// unit: byte twin of xb 0x000EC710 (sub_000EC710): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct Singleton_00430570
{
    void sub_004310C0(int id, int value, int mode);
};

extern "C" Singleton_00430570* __cdecl sub_00430570();

void __cdecl sub_004316E0(int value)
{
    sub_00430570()->sub_004310C0(0x57, value, 0);
}
