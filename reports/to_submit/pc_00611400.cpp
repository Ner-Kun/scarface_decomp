// verify: python portal/verify.py reports/to_submit/pc_00611400.cpp --va 0x00611400 --bin pc --match 'sub_00611400' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00611400
// unit: same source as xb 0x001F6A30 (sub_001F6A30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00611400 (0x001F6A30, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00443A00(int);

class Class_00611400
{
public:
    int sub_00611400();
    char m_pad00[0x13C];
    int m_Field13C; // +0x13C
    bool m_Field140; // +0x140
};

int Class_00611400::sub_00611400()
{
    if (m_Field140) {
        return sub_00443A00(m_Field13C);
    }
    return 0;
}
