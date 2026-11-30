// verify: python portal/verify.py reports/to_submit/pc_004D16A0.cpp --va 0x004D16A0 --bin pc --match 'sub_004D16A0'
// bin: pc
// va: 0x004D16A0
// unit: byte twin of xb 0x000ABC80 (sub_000ABC80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D16A0 (0x000ABC80, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field28
{
    void sub_006C8840(int);
};

struct Object
{
    void sub_006C5CA0();
};

class Class_004D16A0
{
public:
    void sub_004D16A0(int a1);
    char m_pad00[0x28];
    Field28* m_Field28; // +0x28
};

void Class_004D16A0::sub_004D16A0(int a1)
{
    if (m_Field28) {
        m_Field28->sub_006C8840(*(int*)(a1 + 12));
        ((Object*)*(int*)((int)m_Field28 + 240))->sub_006C5CA0();
    }
}
