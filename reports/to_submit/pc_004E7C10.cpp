// verify: python portal/verify.py reports/to_submit/pc_004E7C10.cpp --va 0x004E7C10 --bin pc --match 'sub_004E7C10' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004E7C10
// unit: same source as xb 0x000C42F0 (sub_000C42F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004E7C10 (0x000C42F0, 103 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field04
{
    void sub_004E79D0();
};

extern "C" int __cdecl sub_00443A00(int);

class Class_004E7C10
{
public:
    void sub_004E7C10(int a1);
    void sub_004E74A0(int, int, int, int);
    void sub_004E7500(int, int, int);
    void sub_004E7AE0(int, int, int);
    int m_Field00; // +0x00
    Field04* m_Field04; // +0x04
    int m_Field08; // +0x08
};

void Class_004E7C10::sub_004E7C10(int a1)
{
    Field04* t1;
    int t3, t4;

    t1 = m_Field04;
    if (!m_Field04) goto L_63;
    if (!m_Field08) goto L_63;
    if (!m_Field00) goto L_63;
    t3 = *(int*)((int)t1 + 8);
    t4 = sub_00443A00(*(int*)((int)t1 + 4));
    if (t3) {
        if (!t4) goto L_61;
        sub_004E7AE0(a1, t3, t4);
        sub_004E74A0(a1, t3, m_Field08, t4);
        sub_004E7500(a1, t3, t4);
        m_Field04->sub_004E79D0();
    }
L_61:
L_63:
    ;
}
