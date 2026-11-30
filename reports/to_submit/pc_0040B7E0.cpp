// verify: python portal/verify.py reports/to_submit/pc_0040B7E0.cpp --va 0x0040B7E0 --bin pc --match 'sub_0040B7E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0040B7E0
// unit: byte twin of xb 0x000D8CF0 (sub_000D8CF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0040B7E0 (0x000D8CF0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00668370(int);
};

class Class_0040B7E0
{
public:
    bool sub_0040B7E0(int a1);
    char m_pad00[0x144];
    int m_Field144; // +0x144
};

bool Class_0040B7E0::sub_0040B7E0(int a1)
{
    if (m_Field144 != *(int*)a1) {
        ((Object*)(int)this + 324)->sub_00668370(a1);
        return true;
    }
    return false;
}
