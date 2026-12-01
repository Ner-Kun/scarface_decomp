// verify: python portal/verify.py reports/to_submit/pc_00636620.cpp --va 0x00636620 --bin pc --match 'sub_00636620' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00636620
// unit: same source as xb 0x00217320 (sub_00217320): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00636620 (0x00217320, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00636620
{
public:
    void sub_00636620(float a1);
    char m_pad00[0x44];
    bool m_Field44; // +0x44
    char m_pad45[0x7B];
    float m_FieldC0; // +0xC0
};

void Class_00636620::sub_00636620(float a1)
{
    if (m_Field44) {
        m_FieldC0 = a1;
    }
}
