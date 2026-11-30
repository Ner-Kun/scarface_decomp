// verify: python portal/verify.py reports/to_submit/pc_0054BF90.cpp --va 0x0054BF90 --bin pc --match 'sub_0054BF90'
// bin: pc
// va: 0x0054BF90
// unit: byte twin of xb 0x0013CF40 (sub_0013CF40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0054BF90 (0x0013CF40, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field98
{
    void sub_004D0DC0();
};

class Class_0054BF90
{
public:
    void sub_0054BF90();
    char m_pad00[0x98];
    Field98* m_Field98; // +0x98
};

void Class_0054BF90::sub_0054BF90()
{
    m_Field98->sub_004D0DC0();
}
