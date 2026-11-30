// verify: python portal/verify.py reports/to_submit/pc_00402040.cpp --va 0x00402040 --bin pc --match 'sub_00402040'
// bin: pc
// va: 0x00402040
// unit: byte twin of xb 0x000CF6B0 (sub_000CF6B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00402040 (0x000CF6B0, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00402040
{
public:
    int sub_00402040();
    char m_pad00[0x178];
    int m_Field178; // +0x178
};

int Class_00402040::sub_00402040()
{
    int t1;

    t1 = m_Field178;
    if (m_Field178) {
        return *(int*)(t1 + 352);
    }
    return 0;
}
