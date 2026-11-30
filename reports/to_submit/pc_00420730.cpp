// verify: python portal/verify.py reports/to_submit/pc_00420730.cpp --va 0x00420730 --bin pc --match 'sub_00420730'
// bin: pc
// va: 0x00420730
// what: Returns the 64-bit value with only the given bit set; 0 for a negative bit number.
// how: twin
// unit: byte twin of xb 0x00012110 (xb_00012110): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

__int64 __cdecl sub_00420730(int bit)
{
    if (bit >= 0) {
        return (__int64)1 << bit;
    }
    return 0;
}
