// verify: python portal/verify.py reports/to_submit/pc_004A5470.cpp --va 0x004A5470 --bin pc --match 'sub_004A5470'
// bin: pc
// va: 0x004A5470
// unit: byte twin of xb 0x00081970 (sub_00081970): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as sub_0007F7F0 (0x0007F7F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004A5470 (0x00081970, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007C5E6C[];
extern "C" void __stdcall sub_006EE870(int);

class Class_004A5470
{
public:
    void sub_004A5470(int a1);
};

void Class_004A5470::sub_004A5470(int a1)
{
    a1 = (int)DAT_007C5E6C;
    sub_006EE870(a1);
}
