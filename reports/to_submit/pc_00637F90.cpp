// verify: python portal/verify.py reports/to_submit/pc_00637F90.cpp --va 0x00637F90 --bin pc --match 'sub_00637F90' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00637F90
// unit: same source as xb 0x00218C70 (sub_00218C70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00637F90 (0x00218C70, 58 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004D15F0();
    void sub_006C8030();
};

extern "C" int DAT_007EA724;

class Class_00637F90
{
public:
    void sub_00637F90();
    char m_pad00[0xAC];
    int m_FieldAC; // +0xAC
    char m_padB0[0x14];
    int m_FieldC4; // +0xC4
};

void Class_00637F90::sub_00637F90()
{
    int t1;

    if (!m_FieldAC) goto L_39;
    t1 = m_FieldC4;
    if (m_FieldC4) {
        if (!*(bool*)(t1 + 68)) goto L_38;
        *(int*)(t1 + 1620) = DAT_007EA724;
        ((Object*)t1 + 72)->sub_004D15F0();
        ((Object*)*(int*)(t1 + 112))->sub_006C8030();
        return;
    }
L_38:
L_39:
    ;
}
