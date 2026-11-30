// verify: python portal/verify.py reports/to_submit/pc_00572860.cpp --va 0x00572860 --bin pc --match 'sub_00572860'
// bin: pc
// va: 0x00572860
// unit: byte twin of xb 0x00164320 (sub_00164320): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00572860 (0x00164320, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_0041EB80(void);

class Class_00572860
{
public:
    int sub_00572860();
    char m_pad00[0x41C];
    int m_Field41C; // +0x41C
    bool m_Field420; // +0x420
};

int Class_00572860::sub_00572860()
{
    int t1, t2;

    t1 = sub_0041EB80();
    t2 = *(int*)t1;
    m_Field41C = *(int*)t1;
    m_Field420 = true;
    return t2;
}
