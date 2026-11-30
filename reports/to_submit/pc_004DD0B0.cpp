// verify: python portal/verify.py reports/to_submit/pc_004DD0B0.cpp --va 0x004DD0B0 --bin pc --match 'sub_004DD0B0'
// bin: pc
// va: 0x004DD0B0
// unit: byte twin of xb 0x000B8540 (sub_000B8540): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DD0B0 (0x000B8540, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00462440(int);

class Class_004DD0B0
{
public:
    void sub_004DD0B0();
    char m_pad00[0x4];
    int m_Field04; // +0x04
};

void Class_004DD0B0::sub_004DD0B0()
{
    int r_eax;

    r_eax = m_Field04;
    if (r_eax) {
        r_eax = sub_00462440(r_eax);
    }
    return;
}
