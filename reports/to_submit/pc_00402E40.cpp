// verify: python portal/verify.py reports/to_submit/pc_00402E40.cpp --va 0x00402E40 --bin pc --match 'sub_00402E40'
// bin: pc
// va: 0x00402E40
// unit: byte twin of xb 0x000D0050 (sub_000D0050): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00402E40 (0x000D0050, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00402E40
{
public:
    int sub_00402E40(int a1);
    char m_pad00[0x178];
    int m_Field178; // +0x178
};

int Class_00402E40::sub_00402E40(int a1)
{
    return *(int*)(*(int*)(*(int*)(*(int*)*(int*)(m_Field178 + 12) + 8) + 32) + (a1 * 4));
}
