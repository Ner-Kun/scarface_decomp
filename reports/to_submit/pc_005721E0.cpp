// verify: python portal/verify.py reports/to_submit/pc_005721E0.cpp --va 0x005721E0 --bin pc --match 'sub_005721E0'
// bin: pc
// va: 0x005721E0
// unit: byte twin of xb 0x00163CE0 (sub_00163CE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005721E0 (0x00163CE0, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_0040B1B0();
};

class Class_005721E0
{
public:
    bool sub_005721E0();
    char m_pad00[0x1AC];
    int m_Field1AC; // +0x1AC
};

bool Class_005721E0::sub_005721E0()
{
    int t2;

    t2 = *(int*)(m_Field1AC + 376);
    if (*(int*)(m_Field1AC + 376)) {
        return ((Object*)t2)->sub_0040B1B0();
    }
    return false;
}
