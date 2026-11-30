// verify: python portal/verify.py reports/to_submit/pc_00431680.cpp --va 0x00431680 --bin pc --match 'sub_00431680'
// bin: pc
// va: 0x00431680
// what: Fetches the singleton from sub_000EB680 and calls sub_000EB690(0x57, 0) on it.
// how: twin
// unit: byte twin of xb 0x000EC6B0 (xb_000EC6B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Singleton_00430570
{
    void sub_00430580(int a1, int a2);
};

extern "C" Singleton_00430570* __cdecl sub_00430570();

void __cdecl sub_00431680()
{
    sub_00430570()->sub_00430580(0x57, 0);
}
