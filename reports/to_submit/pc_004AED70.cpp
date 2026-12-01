// verify: python portal/verify.py reports/to_submit/pc_004AED70.cpp --va 0x004AED70 --bin pc --match 'sub_004AED70' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004AED70
// unit: same source as xb 0x00089E70 (sub_00089E70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004AED70 (0x00089E70, 62 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004AED70
{
public:
    void sub_004AED70(bool a1);
    void sub_004AE8A0();
    char m_pad00[0x151];
    unsigned char m_Field151; // +0x151
};

void Class_004AED70::sub_004AED70(bool a1)
{
    unsigned char t1;

    t1 = m_Field151;
    if ((m_Field151 & 1) != (!a1)) {
        m_Field151 = (unsigned char)(((unsigned char)(((unsigned char)((!a1) ^ t1)) & 1)) ^ t1);
        sub_004AE8A0();
    }
}
