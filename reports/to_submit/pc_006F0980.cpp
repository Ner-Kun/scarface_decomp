// verify: python portal/verify.py reports/to_submit/pc_006F0980.cpp --va 0x006F0980 --bin pc --match 'sub_006F0980'
// bin: pc
// va: 0x006F0980
// unit: byte twin of xb 0x002D2280 (sub_002D2280): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as sub_0007F7F0 (0x0007F7F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006F0980 (0x002D2280, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007F6BB4[];
extern "C" void __stdcall sub_006EE870(int);

class Class_006F0980
{
public:
    void sub_006F0980(int a1);
};

void Class_006F0980::sub_006F0980(int a1)
{
    a1 = (int)DAT_007F6BB4;
    sub_006EE870(a1);
}
