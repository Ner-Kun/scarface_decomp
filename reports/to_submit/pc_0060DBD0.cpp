// verify: python portal/verify.py reports/to_submit/pc_0060DBD0.cpp --va 0x0060DBD0 --bin pc --match 'sub_0060DBD0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0060DBD0
// unit: same source as xb 0x001F2F80 (sub_001F2F80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0060DBD0 (0x001F2F80, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool __cdecl sub_0060DAF0(void);

class Class_0060DBD0
{
public:
    bool sub_0060DBD0();
    char m_pad00[0x138];
    int m_Field138; // +0x138
};

bool Class_0060DBD0::sub_0060DBD0()
{
    if (sub_0060DAF0()) {
        return true;
    }
    return m_Field138 > 0;
}
