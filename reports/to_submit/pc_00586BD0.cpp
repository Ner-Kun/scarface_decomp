// verify: python portal/verify.py reports/to_submit/pc_00586BD0.cpp --va 0x00586BD0 --bin pc --match 'sub_00586BD0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00586BD0
// unit: same source as xb 0x00177B10 (sub_00177B10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00586BD0 (0x00177B10, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00586B70(void);

class Class_00586BD0
{
public:
    void sub_00586BD0();
    char m_pad00[0x30];
    int m_Field30; // +0x30
    char m_pad34[0xAD];
    bool m_FieldE1; // +0xE1
};

void Class_00586BD0::sub_00586BD0()
{
    int r_eax;

    r_eax = m_Field30;
    m_FieldE1 = false;
    if (r_eax) {
        sub_00586B70();
    }
}
