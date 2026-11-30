// verify: python portal/verify.py reports/to_submit/pc_00495BF0.cpp --va 0x00495BF0 --bin pc
// bin: pc
// va: 0x00495BF0
// what: Returns the text "1" when the byte it is given is non-zero and "0" when it is zero.
// how: twin
// unit: byte twin of xb 0x00073970 (xb_00073970): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

const char* __cdecl sub_00495BF0(const char* value)
{
    return *value ? "1" : "0";
}
