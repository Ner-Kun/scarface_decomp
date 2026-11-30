// verify: python portal/verify.py reports/to_submit/pc_00645D70.cpp --va 0x00645D70 --bin pc --match 'vfunc_05@BufferFileReader@fight@@|vfunc_05@BufferFileReader@fight@'
// bin: pc
// va: 0x00645D70
// unit: byte twin of xb 0x0023B920 (fight::BufferFileReader::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as fight::BufferFileReader::vfunc_05 (Proto 0x001F9310), which was matched first;
// its addresses and names were swapped for this function's.
// fight::BufferFileReader::vfunc_05 (Proto 0x0023B920, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace fight {

class BufferFileReader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
    char m_pad04[0x18];
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
};

int BufferFileReader::vfunc_05()
{
    return m_Field20 + m_Field1C;
}

}
