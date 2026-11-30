// verify: python portal/verify.py reports/to_submit/pc_005714B0.cpp --va 0x005714B0 --bin pc --match 'sub_005714B0'
// bin: pc
// va: 0x005714B0
// unit: same source as xb 0x001631A0 (sub_001631A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005714B0 (0x001631A0, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005714B0
{
public:
    bool sub_005714B0(bool a1);
    char m_pad00[0x420];
    bool m_Field420; // +0x420
};

bool Class_005714B0::sub_005714B0(bool a1)
{
    m_Field420 = a1;
    return a1;
}
