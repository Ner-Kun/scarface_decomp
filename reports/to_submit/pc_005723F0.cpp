// verify: python portal/verify.py reports/to_submit/pc_005723F0.cpp --va 0x005723F0 --bin pc --match 'sub_005723F0'
// bin: pc
// va: 0x005723F0
// unit: byte twin of xb 0x00163EC0 (sub_00163EC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005723F0 (0x00163EC0, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00402D30(int);
};

class Class_005723F0
{
public:
    int sub_005723F0(int a1);
    char m_pad00[0x1AC];
    int m_Field1AC; // +0x1AC
};

int Class_005723F0::sub_005723F0(int a1)
{
    int t1;

    t1 = m_Field1AC;
    if (m_Field1AC) {
        return ((Object*)t1)->sub_00402D30(a1);
    }
    return 65535;
}
