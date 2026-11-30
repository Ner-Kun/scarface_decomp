// verify: python portal/verify.py reports/to_submit/pc_00571640.cpp --va 0x00571640 --bin pc --match 'sub_00571640'
// bin: pc
// va: 0x00571640
// unit: byte twin of xb 0x00163320 (sub_00163320): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00571640 (0x00163320, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00571640
{
public:
    int sub_00571640();
    char m_pad00[0x1AC];
    int m_Field1AC; // +0x1AC
};

int Class_00571640::sub_00571640()
{
    return *(int*)(m_Field1AC + 376);
}
