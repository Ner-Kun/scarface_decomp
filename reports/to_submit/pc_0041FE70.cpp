// verify: python portal/verify.py reports/to_submit/pc_0041FE70.cpp --va 0x0041FE70 --bin pc --match 'sub_0041FE70' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0041FE70
// unit: same source as xb 0x00011790 (sub_00011790): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0041FE70 (0x00011790, 57 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0041FE70
{
public:
    bool sub_0041FE70();
    char m_pad00[0x20];
    unsigned short m_Field20; // +0x20
    unsigned short m_Field22; // +0x22
};

bool Class_0041FE70::sub_0041FE70()
{
    unsigned short t1, t2;

    t1 = m_Field20;
    if (m_Field20 != 65535) {
        t2 = m_Field22;
        if ((m_Field22 & 3840) != 512) goto L_36;
        if ((t2 & 61440) != 57344) goto L_36;
        if ((unsigned int)t1 >= (unsigned int)90) goto L_36;
        return true;
    }
L_36:
    return false;
}
