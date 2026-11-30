// verify: python portal/verify.py reports/to_submit/pc_00586B40.cpp --va 0x00586B40 --bin pc --match 'sub_00586B40'
// bin: pc
// va: 0x00586B40
// unit: byte twin of xb 0x00177A70 (sub_00177A70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00586B40 (0x00177A70, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00586A60(void);

class Class_00586B40
{
public:
    void sub_00586B40();
    char m_pad00[0xE1];
    bool m_FieldE1; // +0xE1
};

void Class_00586B40::sub_00586B40()
{
    m_FieldE1 = true;
    sub_00586A60();
}
