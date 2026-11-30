// verify: python portal/verify.py reports/to_submit/pc_00401FF0.cpp --va 0x00401FF0 --bin pc --match 'sub_00401FF0'
// bin: pc
// va: 0x00401FF0
// unit: byte twin of xb 0x000CF660 (sub_000CF660): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00401FF0 (0x000CF660, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00401FF0
{
public:
    int sub_00401FF0();
    char m_pad00[0x178];
    int m_Field178; // +0x178
};

int Class_00401FF0::sub_00401FF0()
{
    int t1;

    t1 = m_Field178;
    if (m_Field178) {
        return *(int*)(t1 + 348);
    }
    return 0;
}
