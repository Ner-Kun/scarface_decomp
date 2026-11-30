// verify: python portal/verify.py reports/to_submit/pc_00401B00.cpp --va 0x00401B00 --bin pc --match 'sub_00401B00'
// bin: pc
// va: 0x00401B00
// unit: byte twin of xb 0x000CF280 (sub_000CF280): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00401B00 (0x000CF280, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00401B00
{
public:
    int sub_00401B00();
    char m_pad00[0x54];
    int m_Field54; // +0x54
    char m_pad58[0x120];
    int m_Field178; // +0x178
};

int Class_00401B00::sub_00401B00()
{
    int t1;

    t1 = m_Field178;
    if (m_Field178) {
        return t1 + 380;
    }
    return (int)(&m_Field54);
}
