// verify: python portal/verify.py reports/to_submit/pc_004E84E0.cpp --va 0x004E84E0 --bin pc --match 'sub_004E84E0'
// bin: pc
// va: 0x004E84E0
// unit: byte twin of xb 0x00223D30 (sub_00223D30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004E84E0 (0x00223D30, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004E84E0
{
public:
    int sub_004E84E0();
    char m_pad00[0x88];
    unsigned short m_Field88; // +0x88
    unsigned char m_Field8A; // +0x8A
};

int Class_004E84E0::sub_004E84E0()
{
    if (m_Field8A & 1) {
        return m_Field88;
    }
    return 65535;
}
