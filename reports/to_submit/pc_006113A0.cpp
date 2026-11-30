// verify: python portal/verify.py reports/to_submit/pc_006113A0.cpp --va 0x006113A0 --bin pc --match 'sub_006113A0'
// bin: pc
// va: 0x006113A0
// unit: byte twin of xb 0x001F69D0 (sub_001F69D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_006113A0 (0x001F69D0, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00443A00(int);

class Class_006113A0
{
public:
    bool sub_006113A0(int a1);
    char m_pad00[0x13C];
    int m_Field13C; // +0x13C
    bool m_Field140; // +0x140
};

bool Class_006113A0::sub_006113A0(int a1)
{
    if (a1) {
        *(int*)a1 = sub_00443A00(m_Field13C);
    }
    return m_Field140;
}
