// verify: python portal/verify.py reports/to_submit/pc_004BDAF0.cpp --va 0x004BDAF0 --bin pc --match 'sub_004BDAF0'
// bin: pc
// va: 0x004BDAF0
// unit: byte twin of xb 0x00097090 (sub_00097090): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004BDAF0 (0x00097090, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004BE550();
};

extern "C" void __cdecl sub_004BE760(int);

void __cdecl sub_004BDAF0(int a1)
{
    if (a1) {
        ((Object*)a1)->sub_004BE550();
        sub_004BE760(a1);
    }
}
