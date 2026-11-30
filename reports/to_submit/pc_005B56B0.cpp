// verify: python portal/verify.py reports/to_submit/pc_005B56B0.cpp --va 0x005B56B0 --bin pc --match 'sub_005B56B0'
// bin: pc
// va: 0x005B56B0
// unit: byte twin of xb 0x001B2B30 (sub_001B2B30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005B56B0 (0x001B2B30, 62 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_0043CE70(int);
extern "C" void __cdecl sub_006DC430(int, int);

class Class_005B56B0
{
public:
    int sub_005B56B0();
    char m_pad00[0x68];
    int m_Field68; // +0x68
};

int Class_005B56B0::sub_005B56B0()
{
    int r_eax, r_esi;

    r_eax = m_Field68;
    if (r_eax) {
        *(int*)(r_eax + 4) = *(int*)r_eax;
        r_esi = m_Field68;
        if (r_esi) {
            r_eax = *(int*)r_esi;
            *(int*)(r_esi + 4) = r_eax;
            if (r_eax) {
                sub_006DC430(22, r_eax);
            }
            r_eax = sub_0043CE70(r_esi);
        }
        m_Field68 = 0;
    }
    return r_eax;
}
