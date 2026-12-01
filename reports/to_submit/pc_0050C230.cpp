// verify: python portal/verify.py reports/to_submit/pc_0050C230.cpp --va 0x0050C230 --bin pc --match 'sub_0050C230' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0050C230
// unit: same source as xb 0x00103C20 (sub_00103C20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0050C230 (0x00103C20, 61 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00825A78;
extern "C" int __cdecl sub_004013C0(int);

class Class_0050C230
{
public:
    int sub_0050C230();
    char m_pad00[0x10];
    int m_Field10; // +0x10
    char m_pad14[0xC];
    int m_Field20; // +0x20
};

int Class_0050C230::sub_0050C230()
{
    int t3;

    if (!m_Field20) {
        if (!sub_004013C0(m_Field10)) goto L_39;
        t3 = DAT_00825A78;
        if (sub_004013C0(m_Field10) != t3) goto L_39;
        return 1;
    }
L_39:
    return 0;
}
