// verify: python portal/verify.py reports/to_submit/pc_00662E10.cpp --va 0x00662E10 --bin pc --match 'sub_00662E10'
// bin: pc
// va: 0x00662E10
// what: Returns a quiet negative NaN float value (0xFFC00000).
// how: twin
// unit: byte twin of xb 0x00283A60 (sub_00283A60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

float __cdecl sub_00662E10()
{
    unsigned int bits = 0xFFC00000;
    return *(float*)&bits;
}
