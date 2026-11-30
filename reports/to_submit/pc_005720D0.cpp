// verify: python portal/verify.py reports/to_submit/pc_005720D0.cpp --va 0x005720D0 --bin pc --match 'sub_005720D0'
// bin: pc
// va: 0x005720D0
// unit: byte twin of xb 0x00163BD0 (sub_00163BD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005720D0 (0x00163BD0, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool __cdecl sub_004A1790(int);

class Class_005720D0
{
public:
    int sub_005720D0();
    char m_pad00[0x1AC];
    int m_Field1AC; // +0x1AC
};

int Class_005720D0::sub_005720D0()
{
    int t1, t2;

    t1 = m_Field1AC;
    if (m_Field1AC) {
        t2 = *(int*)(t1 + 372);
        if (!*(int*)(t1 + 372)) goto L_27;
        if (!sub_004A1790(t2)) goto L_27;
        return 1;
    }
L_27:
    return 0;
}
