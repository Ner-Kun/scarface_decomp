// verify: python portal/verify.py reports/to_submit/pc_00636F10.cpp --va 0x00636F10 --bin pc --match 'sub_00636F10' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00636F10
// unit: same source as xb 0x00217B50 (sub_00217B50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00636F10 (0x00217B50, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00443A00(int);

class Class_00636F10
{
public:
    int sub_00636F10(int a1);
    char m_pad00[0x44];
    bool m_Field44; // +0x44
};

int Class_00636F10::sub_00636F10(int a1)
{
    if (m_Field44) {
        if (a1 >= 4) goto L_20;
        return sub_00443A00(*(int*)((int)this + (a1 * 4) + 32));
    }
L_20:
    return 0;
}
