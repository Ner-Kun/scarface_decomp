// verify: python portal/verify.py reports/to_submit/pc_0068DA00.cpp --va 0x0068DA00 --bin pc --match 'sub_0068DA00'
// bin: pc
// va: 0x0068DA00
// unit: byte twin of xb 0x0026D430 (sub_0026D430): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0021E4B0 (Proto 0x0021E4B0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0068DA00 (Proto 0x0026D430, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0076A85C[];
extern "C" void __stdcall sub_00683B70(int);

class Class_0068DA00
{
public:
    Class_0068DA00* sub_0068DA00();
    int m_Field00; // +0x00
};

Class_0068DA00* Class_0068DA00::sub_0068DA00()
{
    sub_00683B70(1);
    m_Field00 = (int)DAT_0076A85C;
    return this;
}
