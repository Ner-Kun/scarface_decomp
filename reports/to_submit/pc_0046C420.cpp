// verify: python portal/verify.py reports/to_submit/pc_0046C420.cpp --va 0x0046C420 --bin pc --match 'sub_0046C420'
// bin: pc
// va: 0x0046C420
// unit: byte twin of xb 0x00050BA0 (sub_00050BA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0046C420 (0x00050BA0, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0046C420
{
public:
    int sub_0046C420();
    char m_pad00[0xA8];
    int m_FieldA8; // +0xA8
};

int Class_0046C420::sub_0046C420()
{
    int r_eax;

    r_eax = m_FieldA8;
    if (r_eax <= 1) {
        r_eax = 1;
    }
    return r_eax;
}
