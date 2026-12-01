// verify: python portal/verify.py reports/to_submit/pc_006395C0.cpp --va 0x006395C0 --bin pc --match 'sub_006395C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006395C0
// unit: same source as xb 0x0021A350 (sub_0021A350): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_006395C0 (0x0021A350, 77 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004BF5B0(int);
    void sub_00637570();
};

extern "C" int __cdecl sub_00443A00(int);

class Class_006395C0
{
public:
    void sub_006395C0(int a1);
    char m_pad00[0x8];
    int m_Field08; // +0x08
    char m_pad0C[0x618];
    int m_Field624; // +0x624
};

void Class_006395C0::sub_006395C0(int a1)
{
    int r_edi, r_esi;

    r_esi = (int)(&m_Field624);
    r_edi = 6;
    do {
        if (a1 == sub_00443A00(*(int*)r_esi)) {
            ((Object*)r_esi)->sub_004BF5B0(0);
        }
        r_esi += 4;
        r_edi -= 1;
    } while (r_edi);
    ((Object*)sub_00443A00(m_Field08))->sub_00637570();
}
