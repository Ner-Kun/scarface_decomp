// verify: python portal/verify.py reports/to_submit/pc_00422430.cpp --va 0x00422430 --bin pc --match 'sub_00422430'
// bin: pc
// va: 0x00422430
// what: Indexes the global pointer table dereferenced from DAT_0046B21C using a signed 16-bit index.
// how: twin
// unit: byte twin of xb 0x00013C50 (sub_00013C50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

extern "C" int** DAT_0080099C;

int __cdecl sub_00422430(short index)
{
    return (*DAT_0080099C)[index];
}
