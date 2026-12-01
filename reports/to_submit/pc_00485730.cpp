// verify: python portal/verify.py reports/to_submit/pc_00485730.cpp --va 0x00485730 --bin pc --match 'sub_00485730' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00485730
// unit: same source as xb 0x000C7940 (sub_000C7940): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00485730 (0x000C7940, 92 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field40
{
    int sub_00484060();
    int sub_004840A0(int);
};

struct Object
{
    void sub_005DAAE0();
};

extern "C" int __stdcall sub_005D9BA0(int, int, int, int, int, int, int, int);

class Class_00485730
{
public:
    void sub_00485730(int a1);
    void sub_00485430(int, int, int);
    char m_pad00[0x40];
    Field40* m_Field40; // +0x40
    char m_pad44[0x24];
    int m_Field68; // +0x68
    char m_pad6C[0xA];
    bool m_Field76; // +0x76
};

void Class_00485730::sub_00485730(int a1)
{
    if (!m_Field40->sub_00484060()) {
        if (m_Field40->sub_004840A0(m_Field68)) goto L_49;
        if (!m_Field76) goto L_58;
        ((Object*)sub_005D9BA0(0, a1, 1, 16, 0, 0, 0, 0))->sub_005DAAE0();
        return;
    }
L_49:
    sub_00485430(m_Field68, 0, 1);
L_58:
    ;
}
