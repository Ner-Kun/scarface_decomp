// verify: python portal/verify.py reports/to_submit/pc_00599440.cpp --va 0x00599440 --bin pc --match 'sub_00599440'
// bin: pc
// va: 0x00599440
// unit: byte twin of xb 0x00185DE0 (sub_00185DE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00599440 (0x00185DE0, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00599440
{
public:
    bool sub_00599440(int a1);
    char m_pad00[0x20];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
    int m_Field28; // +0x28
};

bool Class_00599440::sub_00599440(int a1)
{
    m_Field20 = *(int*)a1;
    m_Field24 = *(int*)(a1 + 4);
    m_Field28 = *(int*)(a1 + 8);
    return true;
}
