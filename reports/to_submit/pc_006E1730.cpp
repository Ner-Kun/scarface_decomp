// verify: python portal/verify.py reports/to_submit/pc_006E1730.cpp --va 0x006E1730 --bin pc --match 'sub_006E1730'
// bin: pc
// va: 0x006E1730
// what: Returns the address of entry (index - 1) in the table the global 0x4BC2E4 points to; 0 for index 0.
// how: twin
// unit: byte twin of xb 0x0028F750 (xb_0028F750): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int* DAT_0085CD5C;

int* __cdecl sub_006E1730(unsigned short index)
{
    if (index == 0) {
        return 0;
    }
    return &DAT_0085CD5C[index - 1];
}
