// verify: python portal/verify.py reports/to_submit/pc_0058E550.cpp --va 0x0058E550 --bin pc --match 'sub_0058E550'
// bin: pc
// va: 0x0058E550
// unit: byte twin of xb 0x0017E420 (sub_0017E420): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0015DA50 (Proto 0x0015DA50), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0058E550 (Proto 0x0017E420, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __stdcall sub_0058DC70(int);

class Class_0058E550
{
public:
    int sub_0058E550();
    char m_pad00[0x20];
    int m_Field20; // +0x20
};

int Class_0058E550::sub_0058E550()
{
    int r_eax;

    r_eax = m_Field20;
    if (r_eax) {
        r_eax = sub_0058DC70(r_eax);
    }
    return r_eax;
}
