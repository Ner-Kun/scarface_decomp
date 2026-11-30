// verify: python portal/verify.py reports/to_submit/pc_0043E260.cpp --va 0x0043E260 --bin pc --match 'sub_0043E260'
// bin: pc
// va: 0x0043E260
// what: Sets the flag byte at +0x294 of the object the global 0x4870D0 points to and returns that object.
// how: twin
// unit: byte twin of xb 0x000CBD80 (xb_000CBD80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_0080ECF4;

int __cdecl sub_0043E260(void)
{
    int t1;

    t1 = DAT_0080ECF4;
    *(bool*)(DAT_0080ECF4 + 660) = true;
    return t1;
}
