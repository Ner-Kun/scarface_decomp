// verify: python portal/verify.py reports/to_submit/pc_0059BB50.cpp --va 0x0059BB50 --bin pc --match 'sub_0059BB50' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0059BB50
// unit: same source as xb 0x00188110 (sub_00188110): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0059BB50 (0x00188110, 61 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field74
{
    void sub_00436000(int);
};

extern "C" int __cdecl sub_00443A00(int);

class Class_0059BB50
{
public:
    void sub_0059BB50(int a1);
    char m_pad00[0x74];
    Field74 m_Field74; // +0x74
    char m_pad75[0x17];
    int m_Field8C; // +0x8C
};

void Class_0059BB50::sub_0059BB50(int a1)
{
    if (sub_00443A00(m_Field8C)) {
        if (!*(bool*)(sub_00443A00(m_Field8C) + 34)) goto L_39;
        m_Field74.sub_00436000(a1);
    }
L_39:
    ;
}
