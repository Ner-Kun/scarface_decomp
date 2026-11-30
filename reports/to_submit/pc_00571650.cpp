// verify: python portal/verify.py reports/to_submit/pc_00571650.cpp --va 0x00571650 --bin pc --match 'sub_00571650'
// bin: pc
// va: 0x00571650
// unit: byte twin of xb 0x00163330 (sub_00163330): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00571650 (0x00163330, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00571650
{
public:
    int sub_00571650(int a1);
    char m_pad00[0x42C];
    int m_Field42C; // +0x42C
};

int Class_00571650::sub_00571650(int a1)
{
    m_Field42C = a1;
    return a1;
}
