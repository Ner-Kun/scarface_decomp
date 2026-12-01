// verify: python portal/verify.py reports/to_submit/pc_0056B830.cpp --va 0x0056B830 --bin pc --match 'sub_0056B830' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0056B830
// unit: same source as xb 0x0015D530 (sub_0015D530): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0056B830 (0x0015D530, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0040ADF0(int);
};

class Class_0056B830
{
public:
    void sub_0056B830();
    char m_pad00[0xD4];
    int m_FieldD4; // +0xD4
    char m_padD8[0xD];
    bool m_FieldE5; // +0xE5
};

void Class_0056B830::sub_0056B830()
{
    int r_eax;

    r_eax = m_FieldE5;
    if (!((unsigned char)r_eax)) {
        r_eax = m_FieldD4;
        m_FieldE5 = true;
        r_eax = ((Object*)*(int*)(*(int*)(r_eax + 428) + 376))->sub_0040ADF0(1);
    }
}
