// verify: python portal/verify.py reports/to_submit/pc_0072DCA0.cpp --va 0x0072DCA0 --bin pc --match 'sub_0072DCA0'
// bin: pc
// va: 0x0072DCA0
// unit: byte twin of xb 0x00326490 (sub_00326490): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002F4860 (Proto 0x002F4860), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0072DCA0 (Proto 0x00326490, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082AE00;
extern "C" int DAT_0082AE04;
extern "C" int __cdecl sub_006DC430(int, int);

int __cdecl sub_0072DCA0(void)
{
    int r_eax;

    r_eax = DAT_0082AE00;
    DAT_0082AE04 = r_eax;
    if (r_eax) {
        r_eax = sub_006DC430(14, r_eax);
    }
    return r_eax;
}
