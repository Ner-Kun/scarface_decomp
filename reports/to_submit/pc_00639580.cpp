// verify: python portal/verify.py reports/to_submit/pc_00639580.cpp --va 0x00639580 --bin pc --match 'sub_00639580'
// bin: pc
// va: 0x00639580
// unit: byte twin of xb 0x0021A310 (sub_0021A310): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00639580 (0x0021A310, 56 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004BF5B0(int);
    void sub_00637570();
};

extern "C" int __cdecl sub_00443A00(int);

class Class_00639580
{
public:
    void sub_00639580(int a1, int a2);
    char m_pad00[0x8];
    int m_Field08; // +0x08
};

void Class_00639580::sub_00639580(int a1, int a2)
{
    if (a1 >= 0) {
        if (a1 >= 6) goto L_21;
        ((Object*)(int)this + (a1 * 4) + 1572)->sub_004BF5B0(a2);
    }
L_21:
    ((Object*)sub_00443A00(m_Field08))->sub_00637570();
}
