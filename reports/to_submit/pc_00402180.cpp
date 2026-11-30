// verify: python portal/verify.py reports/to_submit/pc_00402180.cpp --va 0x00402180 --bin pc --match 'sub_00402180'
// bin: pc
// va: 0x00402180
// unit: byte twin of xb 0x000CF7F0 (sub_000CF7F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00402180 (0x000CF7F0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00402180
{
public:
    int sub_00402180();
    char m_pad00[0x188];
    int m_Field188; // +0x188
};

int Class_00402180::sub_00402180()
{
    return m_Field188;
}
