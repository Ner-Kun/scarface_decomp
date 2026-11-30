// verify: python portal/verify.py reports/to_submit/pc_004DD150.cpp --va 0x004DD150 --bin pc --match 'sub_004DD150'
// bin: pc
// va: 0x004DD150
// unit: byte twin of xb 0x000B85E0 (sub_000B85E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DD150 (0x000B85E0, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_004624B0(int, int, int);

class Class_004DD150
{
public:
    int sub_004DD150(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

int Class_004DD150::sub_004DD150(int a1)
{
    int r_eax;

    r_eax = m_Field04;
    if (r_eax) {
        if (!m_Field00) goto L_1C;
        r_eax = sub_004624B0(r_eax, 3, a1);
    }
L_1C:
    return r_eax;
}
