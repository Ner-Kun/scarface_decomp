// verify: python portal/verify.py reports/to_submit/pc_0063CF40.cpp --va 0x0063CF40 --bin pc --match 'sub_0063CF40'
// bin: pc
// va: 0x0063CF40
// unit: byte twin of xb 0x0021D990 (sub_0021D990): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001E1600 (Proto 0x001E1600), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0063CF40 (Proto 0x0021D990, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_006DC190(int, int);

class Class_0063CF40
{
public:
    int sub_0063CF40(int a1);
    int sub_0063CEF0(int);
};

int Class_0063CF40::sub_0063CF40(int a1)
{
    int t2;

    t2 = sub_0063CEF0(sub_006DC190(a1, 0));
    if (t2) {
        return *(short*)(t2 + 16);
    }
    return 0;
}
