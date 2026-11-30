// verify: python portal/verify.py reports/to_submit/pc_00420750.cpp --va 0x00420750 --bin pc --match 'sub_00420750'
// bin: pc
// va: 0x00420750
// unit: byte twin of xb 0x00012130 (sub_00012130): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00420750 (0x00012130, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080176C;

class Class_00420750
{
public:
    void sub_00420750();
};

void Class_00420750::sub_00420750()
{
    ((void (__cdecl*)(void))DAT_0080176C)();
}
