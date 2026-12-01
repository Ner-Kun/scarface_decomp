// verify: python portal/verify.py reports/to_submit/pc_0044CBF0.cpp --va 0x0044CBF0 --bin pc --match 'sub_0044CBF0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0044CBF0
// unit: same source as xb 0x000336D0 (sub_000336D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0044CBF0 (0x000336D0, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0044CBF0
{
public:
    bool sub_0044CBF0();
    char m_pad00[0x14];
    bool m_Field14; // +0x14
};

bool Class_0044CBF0::sub_0044CBF0()
{
    return m_Field14 == 1;
}
