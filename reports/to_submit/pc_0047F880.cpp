// verify: python portal/verify.py reports/to_submit/pc_0047F880.cpp --va 0x0047F880 --bin pc --match 'sub_0047F880'
// bin: pc
// va: 0x0047F880
// what: Asks 0x63620 with 1 and, when it says yes, calls 0x63690 with 1.
// how: twin
// unit: same source as xb 0x00064190 (xb_00064190): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_0047EBA0(int a1);
extern "C" void __cdecl sub_0047EC10(int a1);

void __cdecl sub_0047F880()
{
    if (sub_0047EBA0(1)) {
        sub_0047EC10(1);
    }
}
