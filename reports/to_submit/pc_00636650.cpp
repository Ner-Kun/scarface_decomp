// verify: python portal/verify.py reports/to_submit/pc_00636650.cpp --va 0x00636650 --bin pc --match 'sub_00636650' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00636650
// unit: same source as xb 0x00217380 (sub_00217380): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00636650 (0x00217380, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00636650
{
public:
    int sub_00636650();
    char m_pad00[0xAC];
    int m_FieldAC; // +0xAC
    char m_padB0[0x14];
    int m_FieldC4; // +0xC4
};

int Class_00636650::sub_00636650()
{
    int r_eax;

    r_eax = 0;
    if (m_FieldAC) {
        r_eax = m_FieldC4;
    }
    return r_eax;
}
