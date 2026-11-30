// verify: python portal/verify.py reports/to_submit/pc_00478B80.cpp --va 0x00478B80 --bin pc --match 'sub_00478B80'
// bin: pc
// va: 0x00478B80
// unit: byte twin of xb 0x0005D820 (sub_0005D820): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00478B80 (0x0005D820, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00478B80
{
public:
    int sub_00478B80();
    char m_pad00[0xB8];
    int m_FieldB8; // +0xB8
};

int Class_00478B80::sub_00478B80()
{
    return *(int*)(m_FieldB8 + 192);
}
