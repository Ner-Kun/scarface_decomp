// verify: python portal/verify.py reports/to_submit/pc_004CA680.cpp --va 0x004CA680 --bin pc --match 'sub_004CA680'
// bin: pc
// va: 0x004CA680
// unit: byte twin of xb 0x000A4D00 (sub_000A4D00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00098D90 (Proto 0x00098D90), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004CA680 (Proto 0x000A4D00, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field00
{
    int sub_006E9820();
};

struct Field20
{
    void sub_004DD460(int);
    void sub_004DD4F0(int);
};

class Class_004CA680
{
public:
    void sub_004CA680();
    Field00* m_Field00; // +0x00
    char m_pad04[0x1C];
    Field20 m_Field20; // +0x20
};

void Class_004CA680::sub_004CA680()
{
    if (m_Field00) {
        m_Field20.sub_004DD460(m_Field00->sub_006E9820());
        m_Field20.sub_004DD4F0(1);
    }
}
