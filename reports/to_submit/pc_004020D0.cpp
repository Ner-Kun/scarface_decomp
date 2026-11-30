// verify: python portal/verify.py reports/to_submit/pc_004020D0.cpp --va 0x004020D0 --bin pc --match 'sub_004020D0'
// bin: pc
// va: 0x004020D0
// unit: same source as xb 0x000CF740 (sub_000CF740): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004020D0 (0x000CF740, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0040AC60(int);
};

class Class_004020D0
{
public:
    void sub_004020D0(int a1);
    char m_pad00[0x178];
    int m_Field178; // +0x178
};

void Class_004020D0::sub_004020D0(int a1)
{
    int t1;

    t1 = m_Field178;
    if (m_Field178) {
        ((Object*)t1)->sub_0040AC60(a1);
        return;
    }
}
