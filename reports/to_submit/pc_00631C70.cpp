// verify: python portal/verify.py reports/to_submit/pc_00631C70.cpp --va 0x00631C70 --bin pc --match 'sub_00631C70'
// bin: pc
// va: 0x00631C70
// unit: byte twin of xb 0x00212EC0 (sub_00212EC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00631C70 (0x00212EC0, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004BE690(int);
};

class Class_00631C70
{
public:
    void sub_00631C70(int a1);
    char m_pad00[0x74];
    int m_Field74; // +0x74
};

void Class_00631C70::sub_00631C70(int a1)
{
    int t1;

    t1 = m_Field74;
    if (m_Field74) {
        ((Object*)t1)->sub_004BE690(a1);
        return;
    }
}
