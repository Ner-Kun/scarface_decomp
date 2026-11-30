// verify: python portal/verify.py reports/to_submit/pc_0050C190.cpp --va 0x0050C190 --bin pc --match 'sub_0050C190'
// bin: pc
// va: 0x0050C190
// unit: byte twin of xb 0x00103500 (sub_00103500): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000ECF00 (Proto 0x000ECF00), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0050C190 (Proto 0x00103500, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_0072F994;
extern "C" int __cdecl sub_00673C00(void);

class Class_0050C190
{
public:
    float sub_0050C190();
    char m_pad00[0x48];
    float m_Field48; // +0x48
};

float Class_0050C190::sub_0050C190()
{
    if (sub_00673C00() == 1) {
        return DAT_0072F994;
    }
    return m_Field48;
}
