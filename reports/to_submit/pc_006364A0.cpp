// verify: python portal/verify.py reports/to_submit/pc_006364A0.cpp --va 0x006364A0 --bin pc --match 'sub_006364A0'
// bin: pc
// va: 0x006364A0
// what: Returns the entry with the given 16-bit index (below 10) in the table the global 0x490BB4 points to; 0 when out of range.
// how: twin
// unit: byte twin of xb 0x002171B0 (xb_002171B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int* DAT_0082EA6C;

int __cdecl sub_006364A0(unsigned short index)
{
    if (index < 10) {
        return DAT_0082EA6C[index];
    }
    return 0;
}
