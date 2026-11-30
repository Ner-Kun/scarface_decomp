// verify: python portal/verify.py reports/to_submit/pc_005D6A00.cpp --va 0x005D6A00 --bin pc --match 'sub_005D6A00'
// bin: pc
// va: 0x005D6A00
// unit: byte twin of xb 0x00190C20 (sub_00190C20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005D6A00 (0x00190C20, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005D6A00
{
public:
    int sub_005D6A00(bool a1, int a2);
};

int Class_005D6A00::sub_005D6A00(bool a1, int a2)
{
    *(bool*)(a2 + (int)this + 204) = a1;
    return a2;
}
