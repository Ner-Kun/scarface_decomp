// verify: python portal/verify.py reports/to_submit/pc_00572F90.cpp --va 0x00572F90 --bin pc --match 'sub_00572F90'
// bin: pc
// va: 0x00572F90
// unit: byte twin of xb 0x001649F0 (sub_001649F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00572F90 (0x001649F0, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00572F90
{
public:
    int sub_00572F90(int a1);
};

int Class_00572F90::sub_00572F90(int a1)
{
    return *(int*)((int)this + (a1 * 4) + 984);
}
