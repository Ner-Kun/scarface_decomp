// verify: python portal/verify.py reports/to_submit/pc_0050D660.cpp --va 0x0050D660 --bin pc --match 'sub_0050D660'
// bin: pc
// va: 0x0050D660
// unit: byte twin of xb 0x00104F70 (sub_00104F70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0050D660 (0x00104F70, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00443A00(int);

class Class_0050D660
{
public:
    int sub_0050D660();
    char m_pad00[0x10];
    int m_Field10; // +0x10
    char m_pad14[0x1C];
    int m_Field30; // +0x30
};

int Class_0050D660::sub_0050D660()
{
    int t2;

    t2 = sub_00443A00(m_Field30);
    if (t2) {
        if (*(int*)(t2 + 224) != m_Field10) goto L_25;
        return 1;
    }
L_25:
    return 0;
}
