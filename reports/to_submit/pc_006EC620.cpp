// verify: python portal/verify.py reports/to_submit/pc_006EC620.cpp --va 0x006EC620 --bin pc --match 'sub_006EC620'
// bin: pc
// va: 0x006EC620
// unit: byte twin of xb 0x002CEA30 (sub_002CEA30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as sub_0007F7F0 (0x0007F7F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006EC620 (0x002CEA30, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007F6474[];
extern "C" void __stdcall sub_006EE870(int);

class Class_006EC620
{
public:
    void sub_006EC620(int a1);
};

void Class_006EC620::sub_006EC620(int a1)
{
    a1 = (int)DAT_007F6474;
    sub_006EE870(a1);
}
