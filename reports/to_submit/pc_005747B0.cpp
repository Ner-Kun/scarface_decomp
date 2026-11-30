// verify: python portal/verify.py reports/to_submit/pc_005747B0.cpp --va 0x005747B0 --bin pc --match 'sub_005747B0'
// bin: pc
// va: 0x005747B0
// unit: byte twin of xb 0x00165DB0 (sub_00165DB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005747B0 (0x00165DB0, 64 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004182B0(int);
};

extern "C" bool __cdecl sub_004A2B50(int, int);

class Class_005747B0
{
public:
    int sub_005747B0(int a1);
    char m_pad00[0x1AC];
    int m_Field1AC; // +0x1AC
};

int Class_005747B0::sub_005747B0(int a1)
{
    int t1, t2;

    t1 = m_Field1AC;
    if (m_Field1AC) {
        t2 = *(int*)(t1 + 372);
        if (!*(int*)(t1 + 372)) goto L_3A;
        if (!sub_004A2B50(t2, ((Object*)(int)(&a1))->sub_004182B0(a1))) goto L_3A;
        return 1;
    }
L_3A:
    return 0;
}
