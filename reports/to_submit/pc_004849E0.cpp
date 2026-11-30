// verify: python portal/verify.py reports/to_submit/pc_004849E0.cpp --va 0x004849E0 --bin pc --match 'sub_004849E0'
// bin: pc
// va: 0x004849E0
// unit: byte twin of xb 0x000C6B90 (sub_000C6B90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004849E0 (0x000C6B90, 69 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field5C
{
    void sub_00483C50(int);
    void sub_00483CF0(int, int, int, int);
};

extern "C" int DAT_007C19BC;

class Class_004849E0
{
public:
    void sub_004849E0(bool a1);
    int sub_00484600();
    char m_pad00[0x4];
    int m_Field04; // +0x04
    char m_pad08[0x54];
    Field5C* m_Field5C; // +0x5C
    int m_Field60; // +0x60
    int m_Field64; // +0x64
    char m_pad68[0x8];
    char m_Field70; // +0x70
    char m_Field71; // +0x71
};

void Class_004849E0::sub_004849E0(bool a1)
{
    int t1;

    t1 = DAT_007C19BC;
    m_Field71 = a1;
    m_Field04 = t1;
    m_Field60 = 4;
    m_Field5C->sub_00483C50(0);
    m_Field5C->sub_00483CF0(m_Field70, m_Field71, m_Field64, sub_00484600());
}
