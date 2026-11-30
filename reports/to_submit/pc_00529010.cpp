// verify: python portal/verify.py reports/to_submit/pc_00529010.cpp --va 0x00529010 --bin pc --match 'vfunc_01@AIStimulusDetector@@|vfunc_01@AIStimulusDetector@'
// bin: pc
// va: 0x00529010
// unit: byte twin of xb 0x0011DCF0 (AIStimulusDetector::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIStimulusDetector::vfunc_01 (Proto 0x00102B20), which was matched first;
// its addresses and names were swapped for this function's.
// AIStimulusDetector::vfunc_01 (Proto 0x0011DCF0, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00501180();
    int sub_00574010(int);
};

class AIStimulusDetector
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01(int a1);
    int m_Field04; // +0x04
};

void AIStimulusDetector::vfunc_01(int a1)
{
    m_Field04 = a1;
    ((Object*)((Object*)a1)->sub_00574010((int)this))->sub_00501180();
}
