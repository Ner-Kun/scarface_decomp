// verify: python portal/verify.py reports/to_submit/pc_00541BF0.cpp --va 0x00541BF0 --bin pc --match 'sub_00541BF0'
// bin: pc
// va: 0x00541BF0
// unit: byte twin of xb 0x00133590 (sub_00133590): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00117FB0 (Proto 0x00117FB0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00541BF0 (Proto 0x00133590, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00541B70(void);

class Class_00541BF0
{
public:
    void sub_00541BF0();
    char m_pad00[0x5CE];
    bool m_Field5CE; // +0x5CE
};

void Class_00541BF0::sub_00541BF0()
{
    m_Field5CE = false;
    sub_00541B70();
}
