// verify: python portal/verify.py reports/to_submit/pc_00636E00.cpp --va 0x00636E00 --bin pc --match 'sub_00636E00' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00636E00
// unit: same source as xb 0x00217A40 (sub_00217A40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00636E00 (0x00217A40, 85 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field30
{
    void sub_004D0450();
};

struct Field48
{
    void sub_004D3520();
};

struct Object
{
    void sub_00444DE0();
    void sub_004BF5B0(int);
};

extern "C" int __cdecl sub_00443A00(int);

class Class_00636E00
{
public:
    void sub_00636E00();
    char m_pad00[0x20];
    int m_Field20; // +0x20
    char m_pad24[0xC];
    Field30 m_Field30; // +0x30
    char m_pad31[0x13];
    bool m_Field44; // +0x44
    char m_pad45[0x3];
    Field48 m_Field48; // +0x48
};

void Class_00636E00::sub_00636E00()
{
    int r_edi, r_esi, t3;

    if (m_Field44) {
        m_Field30.sub_004D0450();
        r_esi = (int)(&m_Field20);
        r_edi = 4;
        do {
            t3 = sub_00443A00(*(int*)r_esi);
            if (t3) {
                ((Object*)t3)->sub_00444DE0();
            }
            ((Object*)r_esi)->sub_004BF5B0(0);
            r_esi += 4;
            r_edi -= 1;
        } while (r_edi);
        m_Field48.sub_004D3520();
        m_Field44 = false;
    }
}
