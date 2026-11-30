// verify: python portal/verify.py reports/to_submit/pc_004D2190.cpp --va 0x004D2190 --bin pc --match 'sub_004D2190'
// bin: pc
// va: 0x004D2190
// unit: byte twin of xb 0x000AC800 (sub_000AC800): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D2190 (0x000AC800, 64 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00443A00(int);

class Class_004D2190
{
public:
    int sub_004D2190(int a1);
    char m_pad00[0x1A8];
    int m_Field1A8; // +0x1A8
};

int Class_004D2190::sub_004D2190(int a1)
{
    if (sub_00443A00(m_Field1A8)) {
        if (a1 != sub_00443A00(m_Field1A8)) {
            if (a1) goto L_3A;
        }
        return 1;
    }
L_3A:
    return 0;
}
