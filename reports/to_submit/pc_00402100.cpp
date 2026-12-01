// verify: python portal/verify.py reports/to_submit/pc_00402100.cpp --va 0x00402100 --bin pc --match 'sub_00402100' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00402100
// unit: same source as xb 0x000CF770 (sub_000CF770): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00402100 (0x000CF770, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00402100
{
public:
    bool sub_00402100();
    char m_pad00[0x184];
    int m_Field184; // +0x184
};

bool Class_00402100::sub_00402100()
{
    return m_Field184 == 2;
}
