// verify: python portal/verify.py reports/to_submit/pc_00572C30.cpp --va 0x00572C30 --bin pc --match 'sub_00572C30' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00572C30
// unit: same source as xb 0x00164690 (sub_00164690): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00572C30 (0x00164690, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00572C30
{
public:
    int sub_00572C30();
    char m_pad00[0xAC];
    int m_FieldAC; // +0xAC
    char m_padB0[0xAC];
    int m_Field15C; // +0x15C
};

int Class_00572C30::sub_00572C30()
{
    if (m_FieldAC) {
        if (m_Field15C <= 0) goto L_17;
        return 0;
    }
L_17:
    return 1;
}
