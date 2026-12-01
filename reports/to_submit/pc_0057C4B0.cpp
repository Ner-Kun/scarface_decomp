// verify: python portal/verify.py reports/to_submit/pc_0057C4B0.cpp --va 0x0057C4B0 --bin pc --match 'sub_0057C4B0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0057C4B0
// unit: same source as xb 0x0016DF20 (sub_0016DF20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0057C4B0 (0x0016DF20, 67 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0052C390(int);
    void sub_0052C3B0(int);
};

extern "C" int DAT_0080AC04;

class Class_0057C4B0
{
public:
    void sub_0057C4B0(int a1, int a2);
    void sub_0057BBF0();
    char m_pad00[0x3A8];
    int m_Field3A8; // +0x3A8
    char m_pad3AC[0x8];
    bool m_Field3B4; // +0x3B4
};

void Class_0057C4B0::sub_0057C4B0(int a1, int a2)
{
    if (m_Field3B4) {
        ((Object*)a1)->sub_0052C3B0((int)(&m_Field3A8));
        sub_0057BBF0();
        return;
    }
    ((Object*)a1)->sub_0052C390(*(int*)(DAT_0080AC04 + 44) + a2);
}
