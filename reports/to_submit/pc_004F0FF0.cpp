// verify: python portal/verify.py reports/to_submit/pc_004F0FF0.cpp --va 0x004F0FF0 --bin pc --match 'sub_004F0FF0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F0FF0
// unit: same source as xb 0x0022CAB0 (sub_0022CAB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004F0FF0 (0x0022CAB0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004F0FF0
{
public:
    bool sub_004F0FF0();
    int m_Field00; // +0x00
    char m_pad04[0xC];
    int m_Field10; // +0x10
    int m_Field14; // +0x14
};

bool Class_004F0FF0::sub_004F0FF0()
{
    if (m_Field10 == 11) {
        if (m_Field14 != 11) goto L_1D;
        if (*(int*)(m_Field00 + 60)) goto L_1D;
        return true;
    }
L_1D:
    return false;
}
