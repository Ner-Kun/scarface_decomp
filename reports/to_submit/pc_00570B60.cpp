// verify: python portal/verify.py reports/to_submit/pc_00570B60.cpp --va 0x00570B60 --bin pc --match 'sub_00570B60'
// bin: pc
// va: 0x00570B60
// unit: byte twin of xb 0x001625C0 (sub_001625C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001468C0 (Proto 0x001468C0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00570B60 (Proto 0x001625C0, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00570B60
{
public:
    int sub_00570B60(int a1);
};

int Class_00570B60::sub_00570B60(int a1)
{
    unsigned short t1;

    t1 = *(unsigned short*)((int)this + (a1 * 2));
    if (*(unsigned short*)((int)this + (a1 * 2)) != 1) {
        if (t1 == 2) goto L_19;
        return 0;
    }
L_19:
    return 1;
}
