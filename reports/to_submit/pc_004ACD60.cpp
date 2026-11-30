// verify: python portal/verify.py reports/to_submit/pc_004ACD60.cpp --va 0x004ACD60 --bin pc --match 'sub_004ACD60'
// bin: pc
// va: 0x004ACD60
// unit: byte twin of xb 0x000881C0 (sub_000881C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004ACD60 (0x000881C0, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_004625D0(int);

class Class_004ACD60
{
public:
    int sub_004ACD60();
    char m_pad00[0xC8];
    int m_FieldC8; // +0xC8
};

int Class_004ACD60::sub_004ACD60()
{
    int r_eax, t1;

    r_eax = 0;
    t1 = m_FieldC8;
    if (m_FieldC8) {
        r_eax = sub_004625D0(t1);
    }
    return r_eax;
}
