// verify: python portal/verify.py reports/to_submit/pc_005E70C0.cpp --va 0x005E70C0 --bin pc --match 'sub_005E70C0'
// bin: pc
// va: 0x005E70C0
// unit: byte twin of xb 0x001CE540 (sub_001CE540): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005E70C0 (0x001CE540, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0060A780(int);
};

extern "C" int __cdecl sub_00443A00(int);

class Class_005E70C0
{
public:
    void sub_005E70C0(int a1);
    char m_pad00[0xAC];
    int m_FieldAC; // +0xAC
};

void Class_005E70C0::sub_005E70C0(int a1)
{
    if (sub_00443A00(m_FieldAC)) {
        ((Object*)sub_00443A00(m_FieldAC))->sub_0060A780(a1);
    }
}
