// verify: python portal/verify.py reports/to_submit/pc_006672E0.cpp --va 0x006672E0 --bin pc --match 'sub_006672E0'
// bin: pc
// va: 0x006672E0
// unit: byte twin of xb 0x00280A00 (sub_00280A00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00232AA0 (Proto 0x00232AA0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006672E0 (Proto 0x00280A00, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_00667140(int, int);

class Class_006672E0
{
public:
    void sub_006672E0(int a1);
};

void Class_006672E0::sub_006672E0(int a1)
{
    sub_00667140(a1, (int)this);
}
