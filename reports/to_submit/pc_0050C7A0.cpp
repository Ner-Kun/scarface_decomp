// verify: python portal/verify.py reports/to_submit/pc_0050C7A0.cpp --va 0x0050C7A0 --bin pc --match 'sub_0050C7A0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0050C7A0
// unit: same source as xb 0x00104120 (sub_00104120): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0050C7A0 (0x00104120, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0050C7A0
{
public:
    bool sub_0050C7A0(int a1);
    int m_Field00; // +0x00
};

bool Class_0050C7A0::sub_0050C7A0(int a1)
{
    return *(int*)(*(int*)m_Field00 + 16) == a1;
}
