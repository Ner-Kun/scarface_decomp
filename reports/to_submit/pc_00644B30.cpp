// verify: python portal/verify.py reports/to_submit/pc_00644B30.cpp --va 0x00644B30 --bin pc --match 'sub_00644B30'
// bin: pc
// va: 0x00644B30
// unit: byte twin of xb 0x00239FA0 (sub_00239FA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001F7A40 (Proto 0x001F7A40), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00644B30 (Proto 0x00239FA0, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool __cdecl sub_00644FC0(void);

class Class_00644B30
{
public:
    bool sub_00644B30();
    char m_pad00[0x14];
    int m_Field14; // +0x14
};

bool Class_00644B30::sub_00644B30()
{
    if (sub_00644FC0()) {
        return true;
    }
    return m_Field14;
}
