// verify: python portal/verify.py reports/to_submit/pc_004E5D00.cpp --va 0x004E5D00 --bin pc --match 'sub_004E5D00'
// bin: pc
// va: 0x004E5D00
// unit: byte twin of xb 0x000C2300 (sub_000C2300): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004E5D00 (0x000C2300, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field00
{
    int sub_004D1690();
};

extern "C" char DAT_0073CBB0[];
extern "C" void __cdecl sub_00492520(int, int, int);

class Class_004E5D00
{
public:
    void sub_004E5D00();
    Field00* m_Field00; // +0x00
};

void Class_004E5D00::sub_004E5D00()
{
    int t1;

    t1 = m_Field00->sub_004D1690();
    if (t1) {
        sub_00492520(t1, 1, (int)DAT_0073CBB0);
    }
}
