// verify: python portal/verify.py reports/to_submit/pc_004FB7E0.cpp --va 0x004FB7E0 --bin pc --match 'sub_004FB7E0'
// bin: pc
// va: 0x004FB7E0
// unit: byte twin of xb 0x000F2B00 (sub_000F2B00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004FB7E0 (0x000F2B00, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field244
{
    void sub_004BF5B0(int);
};

extern "C" int DAT_0080AC04;

class Class_004FB7E0
{
public:
    int sub_004FB7E0(int a1);
    char m_pad00[0x244];
    Field244 m_Field244; // +0x244
    char m_pad245[0x3];
    int m_Field248; // +0x248
};

int Class_004FB7E0::sub_004FB7E0(int a1)
{
    int r_eax;

    r_eax = a1;
    if (a1) {
        m_Field244.sub_004BF5B0(a1);
        r_eax = DAT_0080AC04;
        m_Field248 = *(int*)(r_eax + 44);
    }
    return r_eax;
}
