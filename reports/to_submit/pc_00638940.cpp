// verify: python portal/verify.py reports/to_submit/pc_00638940.cpp --va 0x00638940 --bin pc --match 'sub_00638940' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00638940
// unit: same source as xb 0x00219730 (sub_00219730): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00638940 (0x00219730, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00443A00(int);

class Class_00638940
{
public:
    int sub_00638940();
    char m_pad00[0xAC];
    int m_FieldAC; // +0xAC
    char m_padB0[0x14];
    int m_FieldC4; // +0xC4
};

int Class_00638940::sub_00638940()
{
    int t1;

    if (m_FieldAC) {
        t1 = m_FieldC4;
        if (!m_FieldC4) goto L_24;
        return sub_00443A00(*(int*)(t1 + 1572));
    }
L_24:
    return 0;
}
