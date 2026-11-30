// verify: python portal/verify.py reports/to_submit/pc_004D1420.cpp --va 0x004D1420 --bin pc --match 'sub_004D1420'
// bin: pc
// va: 0x004D1420
// unit: byte twin of xb 0x000ABA30 (sub_000ABA30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D1420 (0x000ABA30, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004D1420
{
public:
    void* sub_004D1420();
    char m_pad00[0x5BC];
    int m_Field5BC; // +0x5BC
};

void* Class_004D1420::sub_004D1420()
{
    return &m_Field5BC;
}
