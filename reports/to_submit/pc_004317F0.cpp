// verify: python portal/verify.py reports/to_submit/pc_004317F0.cpp --va 0x004317F0 --bin pc --match 'sub_004317F0'
// bin: pc
// va: 0x004317F0
// what: Fetches the singleton from sub_000EB680 and calls sub_000EC0F0(0x56, value, 0) on it.
// how: twin
// unit: byte twin of xb 0x000EC820 (xb_000EC820): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Singleton_00430570
{
    void sub_004310C0(int id, int value, int mode);
};

extern "C" Singleton_00430570* __cdecl sub_00430570();

void __cdecl sub_004317F0(int value)
{
    sub_00430570()->sub_004310C0(0x56, value, 0);
}
