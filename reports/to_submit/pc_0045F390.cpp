// verify: python portal/verify.py reports/to_submit/pc_0045F390.cpp --va 0x0045F390 --bin pc --match 'sub_0045F390' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0045F390
// unit: same source as xb 0x000456F0 (sub_000456F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0045F390 (0x000456F0, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0045F390
{
public:
    int sub_0045F390();
    char m_pad00[0x6C];
    int m_Field6C; // +0x6C
};

int Class_0045F390::sub_0045F390()
{
    int t1;

    t1 = m_Field6C;
    if (m_Field6C) {
        if (!*(bool*)(t1 + 12)) goto L_12;
        return *(int*)(t1 + 8);
    }
L_12:
    return 0;
}
