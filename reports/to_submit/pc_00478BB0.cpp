// verify: python portal/verify.py reports/to_submit/pc_00478BB0.cpp --va 0x00478BB0 --bin pc --match 'sub_00478BB0'
// bin: pc
// va: 0x00478BB0
// unit: byte twin of xb 0x0005D850 (sub_0005D850): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00478BB0 (0x0005D850, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00478BB0
{
public:
    int sub_00478BB0();
    char m_pad00[0xA4];
    int m_FieldA4; // +0xA4
};

int Class_00478BB0::sub_00478BB0()
{
    int r_eax;

    r_eax = m_FieldA4;
    if (r_eax <= 1) {
        r_eax = 1;
    }
    return r_eax;
}
