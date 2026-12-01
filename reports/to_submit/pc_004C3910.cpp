// verify: python portal/verify.py reports/to_submit/pc_004C3910.cpp --va 0x004C3910 --bin pc --match 'sub_004C3910' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C3910
// unit: same source as xb 0x0009D010 (sub_0009D010): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C3910 (0x0009D010, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004C3910
{
public:
    int sub_004C3910(int a1);
    char m_pad00[0x10];
    int m_Field10; // +0x10
};

int Class_004C3910::sub_004C3910(int a1)
{
    return (a1 * 548) + m_Field10;
}
