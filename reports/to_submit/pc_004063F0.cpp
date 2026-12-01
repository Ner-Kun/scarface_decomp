// verify: python portal/verify.py reports/to_submit/pc_004063F0.cpp --va 0x004063F0 --bin pc --match 'sub_004063F0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004063F0
// unit: same source as xb 0x000D3C40 (sub_000D3C40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004063F0 (0x000D3C40, 64 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool __cdecl sub_00404620(void);

class Class_004063F0
{
public:
    int sub_004063F0();
    int sub_00402760();
    int sub_004046A0();
    char m_pad00[0x118];
    int m_Field118; // +0x118
};

int Class_004063F0::sub_004063F0()
{
    int t3;

    if (m_Field118) {
        if (!sub_00404620()) goto L_3C;
        t3 = sub_00402760();
        if (!t3) goto L_3C;
        if (!*(int*)(t3 + 88)) goto L_3C;
        if (((unsigned short)sub_004046A0()) == 65535) goto L_3C;
        return 1;
    }
L_3C:
    return 0;
}
