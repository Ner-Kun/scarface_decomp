// verify: python portal/verify.py reports/to_submit/pc_004833F0.cpp --va 0x004833F0 --bin pc --match 'sub_004833F0'
// bin: pc
// va: 0x004833F0
// unit: byte twin of xb 0x00083F00 (sub_00083F00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004833F0 (0x00083F00, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_006EBBD0();
};

extern "C" int __cdecl sub_0043CE70(int);

class Class_004833F0
{
public:
    void sub_004833F0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

void Class_004833F0::sub_004833F0()
{
    int r_eax, r_edi, r_esi;

    r_esi = m_Field00;
    r_edi = m_Field04;
    if (r_esi != r_edi) {
        do {
            ((Object*)r_esi)->sub_006EBBD0();
            r_esi += 12;
        } while (r_esi != r_edi);
    }
    r_eax = m_Field00;
    m_Field04 = r_eax;
    if (r_eax) {
        r_eax = sub_0043CE70(r_eax);
    }
    return;
}
