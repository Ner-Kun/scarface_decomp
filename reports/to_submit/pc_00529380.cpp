// verify: python portal/verify.py reports/to_submit/pc_00529380.cpp --va 0x00529380 --bin pc --match 'vfunc_00@AIStimulusMonitor@@|vfunc_00@AIStimulusMonitor@'
// bin: pc
// va: 0x00529380
// unit: byte twin of xb 0x0011E020 (AIStimulusMonitor::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIStimulusMonitor::vfunc_00 (Proto 0x00102E50), which was matched first;
// its addresses and names were swapped for this function's.
// AIStimulusMonitor::vfunc_00 (Proto 0x0011E020, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080AC04;

class AIStimulusMonitor
{
public:
    virtual int vfunc_00(int a1);
    char m_pad04[0x4];
    int m_Field08; // +0x08
    bool m_Field0C; // +0x0C
};

int AIStimulusMonitor::vfunc_00(int a1)
{
    int t1;

    m_Field0C = true;
    t1 = DAT_0080AC04;
    m_Field08 = *(int*)(DAT_0080AC04 + 44);
    return t1;
}
