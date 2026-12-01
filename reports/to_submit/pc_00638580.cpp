// verify: python portal/verify.py reports/to_submit/pc_00638580.cpp --va 0x00638580 --bin pc --match 'sub_00638580' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00638580
// unit: same source as xb 0x002192E0 (sub_002192E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00638580 (0x002192E0, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00443A00(int);

class Class_00638580
{
public:
    int sub_00638580();
    char m_pad00[0xC4];
    int m_FieldC4; // +0xC4
};

int Class_00638580::sub_00638580()
{
    int t1;

    t1 = m_FieldC4;
    if (m_FieldC4) {
        if (!*(bool*)(t1 + 68)) goto L_1E;
        return sub_00443A00(*(int*)(t1 + 40));
    }
L_1E:
    return 0;
}
