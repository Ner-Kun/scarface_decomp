// verify: python portal/verify.py reports/to_submit/pc_00484B60.cpp --va 0x00484B60 --bin pc --match 'sub_00484B60'
// bin: pc
// va: 0x00484B60
// unit: byte twin of xb 0x000C6D10 (sub_000C6D10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00484B60 (0x000C6D10, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field5C
{
    void sub_00483620(int, int);
};

extern "C" int __cdecl sub_00484600(void);

class Class_00484B60
{
public:
    void sub_00484B60(int a1);
    char m_pad00[0x5C];
    Field5C* m_Field5C; // +0x5C
};

void Class_00484B60::sub_00484B60(int a1)
{
    m_Field5C->sub_00483620(a1, sub_00484600());
}
