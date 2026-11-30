// verify: python portal/verify.py reports/to_submit/pc_004494C0.cpp --va 0x004494C0 --bin pc --match 'sub_004494C0'
// bin: pc
// va: 0x004494C0
// unit: byte twin of xb 0x0002F9F0 (sub_0002F9F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004494C0 (0x0002F9F0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004ACC00(void);

class Class_004494C0
{
public:
    Class_004494C0* sub_004494C0(int a1);
    void sub_006E8960();
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
};

Class_004494C0* Class_004494C0::sub_004494C0(int a1)
{
    sub_004ACC00();
    m_Field0C = *(int*)a1;
    sub_006E8960();
    return this;
}
