// verify: python portal/verify.py reports/to_submit/pc_0063B460.cpp --va 0x0063B460 --bin pc --match 'sub_0063B460'
// bin: pc
// va: 0x0063B460
// unit: byte twin of xb 0x0021C220 (sub_0021C220): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0063B460 (0x0021C220, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006043D0(int, int);

class Class_0063B460
{
public:
    void sub_0063B460();
};

void Class_0063B460::sub_0063B460()
{
    sub_006043D0((int)this + 272, 0x3F000000);
}
