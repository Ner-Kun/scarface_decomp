// verify: python portal/verify.py reports/to_submit/pc_004D0880.cpp --va 0x004D0880 --bin pc --match 'sub_004D0880'
// bin: pc
// va: 0x004D0880
// unit: byte twin of xb 0x000AB100 (sub_000AB100): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D0880 (0x000AB100, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00462B30(int);

class Class_004D0880
{
public:
    int sub_004D0880();
    char m_pad00[0x14];
    int m_Field14; // +0x14
};

int Class_004D0880::sub_004D0880()
{
    int r_eax, t1;

    r_eax = 0;
    t1 = m_Field14;
    if (m_Field14) {
        r_eax = sub_00462B30(t1);
    }
    return r_eax;
}
