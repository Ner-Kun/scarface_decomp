// verify: python portal/verify.py reports/to_submit/pc_00402D20.cpp --va 0x00402D20 --bin pc --match 'sub_00402D20'
// bin: pc
// va: 0x00402D20
// unit: byte twin of xb 0x000CFF30 (sub_000CFF30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00402D20 (0x000CFF30, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00402D20
{
public:
    int sub_00402D20();
    char m_pad00[0x50];
    int m_Field50; // +0x50
};

int Class_00402D20::sub_00402D20()
{
    return *(int*)(m_Field50 + 16);
}
